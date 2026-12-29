#!/bin/bash
# watchdog.sh v2 — timer-driven supervisor for the open-deere swarm (pax186).
# Runs in tmux "od-watchdog". Every INTERVAL seconds:
#   1. GLM endpoint health: re-tunnel to pax009; if still down for 2 cycles, relaunch
#      SGLang on pax009 (max once per 20 min) and nudge the orchestrator.
#   2. megaswarm session alive (restart via megaswarm.sh + kickoff if gone).
#   3. VERIFICATION STALL: agents active but no new verdicts for STALL_AFTER seconds ->
#      native link probe under the build lock names the blockers; journal + nudge.
#   4. PARENT TRAPPED: the orchestrator (root session) has had no turn for PARENT_IDLE
#      minutes while a subagent is still active -> it is blocked on a never-ending Task
#      call (this is how 11h were lost on 2026-12-28). Inject a CLI message into the
#      parent session telling it to re-fan-out with one-wave subagents (rate-limited).
#   5. FAN-OUT COLLAPSE: fewer than MIN_WORKERS active subagents for an hour -> same
#      injection path, asking for more parallel workers.
#   Injected messages include the ORPHAN list (functions whose latest verdict is not
#   MATCHED) so nothing is silently dropped after a compaction.
# Heartbeats go to out/watchdog.log; only problems go to the swarm journal / parent.
R=/scratch/opendeere
REPO=$R/repo
TC=$R/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin
OC=$R/tools/opencode/opencode
DB=/scratch/opendeere/oc-state/data/opencode/opencode.db
INTERVAL=${INTERVAL:-300}
STALL_AFTER=${STALL_AFTER:-1800}    # 30 min without verdicts while agents are active
PARENT_IDLE=${PARENT_IDLE:-60}     # minutes without a parent turn before we intervene
MIN_WORKERS=${MIN_WORKERS:-2}
NUDGE_EVERY=1800                   # TUI nudges at most every 30 min
INJECT_EVERY=5400                  # CLI injections into the parent at most every 90 min
GLM_LAUNCH_EVERY=1200
export PATH=$(dirname $OC):$TC:$PATH PYTHONPATH=/tmp/opencode/py
export OPENCODE_CONFIG=$REPO/opencode.json XDG_DATA_HOME=$R/oc-state/data XDG_CACHE_HOME=$R/oc-state/cache XDG_STATE_HOME=$R/oc-state/state XDG_CONFIG_HOME=$R/oc-state/config
mkdir -p $R/oc-state/config   # NFS home is over quota; keep opencode off ~/.config
cd $REPO || exit 1
mkdir -p out
W=$REPO/out/watchdog.log
log() { echo "$(date -Is) $*" >> $W; }
LAST_NUDGE=0; LAST_PROBE=0; LAST_INJECT=0; LAST_GLM_LAUNCH=0; GLM_DOWN_CYCLES=0

agent_turns() {  # assistant turns in the last $1 seconds (all sessions)
  python3 - "$1" <<'EOF' 2>/dev/null
import sqlite3, sys
db = sqlite3.connect("file:/scratch/opendeere/oc-state/data/opencode/opencode.db?mode=ro", uri=True)
print(db.execute("select count(*) from message where json_extract(data,'$.role')='assistant' and time_updated > (strftime('%s','now')*1000 - ?*1000)", (int(sys.argv[1]),)).fetchone()[0])
EOF
}

session_stats() {  # parent_id parent_idle_min active_children children  (active = message in last 30 min)
  python3 - <<'EOF' 2>/dev/null
import sqlite3, time
db = sqlite3.connect("file:/scratch/opendeere/oc-state/data/opencode/opencode.db?mode=ro", uri=True)
now = time.time()*1000
rows = db.execute("select id, parent_id, time_created, (select max(time_updated) from message m where m.session_id=s.id) from session s").fetchall()
kids = {}
for sid, par, cre, last in rows:
    if par: kids.setdefault(par, []).append(last or 0)
if not kids: print("none 0 0 0"); raise SystemExit
own = {sid: last or 0 for sid, par, cre, last in rows}
fam = {p: max([own.get(p, 0)] + kids[p]) for p in kids}
# the live orchestrator = the newest root session whose family (itself + subagents) was active in the last 3h
cands = [p for p in kids if now - fam[p] < 3*3600*1000] or list(kids)
created = {sid: cre for sid, par, cre, last in rows}
parent = max(cands, key=lambda p: created.get(p, 0))
print(parent, (now-own.get(parent, 0))/60000, sum(1 for l in kids[parent] if now-l < 1800000), len(kids[parent]))
EOF
}

orphans() {  # functions whose latest verdict is not MATCHED (cap 25)
  python3 - <<'EOF' 2>/dev/null
import json
last = {}
for l in open("out/reports.jsonl"):
    try: r = json.loads(l)
    except Exception: continue
    last[r["function"]] = r
bad = [(n, r.get("status"), r.get("match_bytes", 0), r.get("total_bytes", 0)) for n, r in last.items() if r.get("status") != "MATCHED"]
print(len(bad), " ".join("%s %s %s/%s" % x for x in bad[:25]))
EOF
}

nudge() {  # TUI nudge (may sit queued while the parent is in a Task call)
  local now=$(date +%s)
  [ $((now - LAST_NUDGE)) -lt $NUDGE_EVERY ] && return 0
  LAST_NUDGE=$now
  tmux has-session -t megaswarm 2>/dev/null && { tmux send-keys -t megaswarm "$1" Enter; log "NUDGED: ${1:0:160}"; }
}

inject() {  # $1 = message, $2 = min seconds between injections (default INJECT_EVERY); runs a turn in the parent session from the CLI
  local now=$(date +%s)
  [ $((now - LAST_INJECT)) -lt "${2:-$INJECT_EVERY}" ] && { log "inject suppressed (rate limit)"; return 0; }
  local par=$(session_stats | cut -d" " -f1)
  [ "$par" = "none" ] && return 0
  LAST_INJECT=$now
  (setsid nohup "$OC" run -s "$par" "$1" >> out/watchdog.inject.log 2>&1 < /dev/null &)
  log "INJECTED into parent $par: ${1:0:160}"
}

link_probe() {  # native build under the lock; prints the blockers (if any)
  local now=$(date +%s)
  [ $((now - LAST_PROBE)) -lt 900 ] && return 0
  LAST_PROBE=$now
  timeout 300 flock out/build.lock bash targets/starfire-6000/build/build.sh batch > out/watchdog.probe.log 2>&1
  local rc=$?
  grep -E "BROKEN:|overlaps|undefined reference|error:" out/watchdog.probe.log | sed -E 's#^/scratch/opendeere/repo/##' | sort -u | head -12
  [ $rc -ne 0 ] && ! grep -qE "BROKEN:|overlaps|undefined reference|error:" out/watchdog.probe.log && echo "build failed without a recognised error (see out/watchdog.probe.log)"
  return 0
}

log "watchdog v2 started (interval=${INTERVAL}s stall=${STALL_AFTER}s parent_idle=${PARENT_IDLE}m)"
while true; do
  sleep "$INTERVAL"
  # 1. GLM
  if curl -fsS --max-time 5 http://127.0.0.1:30000/health >/dev/null 2>&1; then
    GLM_DOWN_CYCLES=0
  else
    GLM_DOWN_CYCLES=$((GLM_DOWN_CYCLES+1))
    log "GLM DOWN (cycle $GLM_DOWN_CYCLES) - re-tunnelling to pax009"
    ssh -fN -o StrictHostKeyChecking=accept-new -o BatchMode=yes -o ConnectTimeout=20 -L 30000:127.0.0.1:30000 pax009 2>/dev/null
    sleep 3
    if ! curl -fsS --max-time 5 http://127.0.0.1:30000/health >/dev/null 2>&1; then
      now=$(date +%s)
      if [ "$GLM_DOWN_CYCLES" -ge 1 ] && [ $((now - LAST_GLM_LAUNCH)) -ge $GLM_LAUNCH_EVERY ]; then
        LAST_GLM_LAUNCH=$now
        log "GLM still down - relaunching SGLang on pax009"
        timeout 150 ssh -o BatchMode=yes -o ConnectTimeout=20 pax009 'pgrep -f sglang.launch_server >/dev/null && echo "sglang already running on pax009" || { export ROOT=${ROOT:-/scratch/slupo01/glm}; nohup bash /scratch/slupo01/glm/bin/start_server.sh > /scratch/slupo01/glm/server.watchdog.log 2>&1 < /dev/null & echo "launched: $(date -Is)"; }' >> $W 2>&1 || log "pax009 relaunch ssh timed out" 
      fi
      nudge "WATCHDOG: GLM endpoint is DOWN. Pause LLM-heavy work, journal a BLOCKED note with the time, and retry every few minutes; the operator is resolving the model server."
    fi
  fi
  # 2. orchestrator session
  if ! tmux has-session -t megaswarm 2>/dev/null; then
    log "megaswarm session GONE - restarting"
    bash $R/megaswarm.sh >> $W 2>&1
    sleep 20
    tmux load-buffer $R/kickoff.txt 2>/dev/null && tmux paste-buffer -p -t megaswarm 2>/dev/null && tmux send-keys -t megaswarm Enter
  fi
  # 3. verification stall
  now=$(date +%s); last=$(stat -c %Y out/reports.jsonl 2>/dev/null || echo 0); age=$((now - last))
  turns=$(agent_turns "$STALL_AFTER" 2>/dev/null || echo 0)
  if [ "${age:-0}" -gt "$STALL_AFTER" ] && [ "${turns:-0}" -gt 5 ]; then
    probe=$(link_probe | tr '\n' ' ' | cut -c1-900)
    log "VERIFICATION STALLED ${age}s (agent turns ${STALL_AFTER}s: $turns). probe: ${probe:-links OK}"
    python3 tools/journal.py note "WATCHDOG: no verdicts for $((age/60)) min while agents active ($turns turns). Link probe: ${probe:-build links - run wave_check for the wave and route OVERFLOW/DIFF results}" --function __watchdog__ >/dev/null 2>&1
    nudge "WATCHDOG: no verdicts for $((age/60)) min while your subagents are active. Link probe: ${probe:-the build links fine - run wave_check for the current wave NOW and route every OVERFLOW/DIFF to its owner; broken files are excluded automatically}. Do not wait idle: verify, journal the verdicts, commit, then dispatch the next wave."
  fi
  # 4/5. parent trapped or fan-out collapsed
  read -r par pidle active children < <(session_stats)
  if [ "$par" != "none" ]; then
    if [ "${active:-0}" -eq 0 ] && awk -v a="$pidle" -v b=20 'BEGIN{exit !(a>b)}'; then
      log "ALL IDLE: parent idle ${pidle%.*} min, no active subagents -> injecting continue"
      inject "OPERATOR WATCHDOG $(date -Is): all subagents have finished and nothing is running. Verify and commit the last wave (one batched wave_check per wave, journal each release with the real --function name), then immediately dispatch the next wave: 5 one-wave subagents (10 functions each, disjoint shares, own logic_wN.c and iso dirs under /tmp/opencode/wK/), and keep dispatching until the catalog is exhausted. Orphans needing re-transcription: $(orphans). GLM job handoff is due: if requests fail, journal BLOCKED with the time and retry every few minutes. Worker rules: one iso dir per subagent (ISO_DIR=/tmp/opencode/w4/wNNiso), iso_wave.sh is now one build+compare pass (~30 s), poll with sleep 30-60 never 150-240." 1800
    elif awk -v a="$pidle" -v b="$PARENT_IDLE" 'BEGIN{exit !(a>b)}'; then
      log "PARENT TRAPPED: no parent turn for ${pidle%.*} min, $active of $children subagents still active -> injecting re-fan-out"
      inject "OPERATOR WATCHDOG $(date -Is): you have had no turn for ${pidle%.*} min because a Task call (subagent) never returned; $active of $children subagents are still active. Do NOT wait on long-running subagents. Re-fan-out NOW in parallel: spawn 5 fresh general subagents, each transcribing exactly ONE wave (10 functions) with the proven loop (asmgen -> iso_wave.sh -> wave_check -> journal release with the real --function name -> commit) over DISJOINT shares of the remaining functions (index mod 5), each with its own logic_wN.c and logs under /tmp/opencode/wK/, then dispatch the next wave yourself when they return. Orphans needing re-transcription (latest verdict not MATCHED): $(orphans). GLM job handoff is due: if requests fail, journal BLOCKED with the time and retry every few minutes."
    elif [ "$active" -lt "$MIN_WORKERS" ] && [ "$children" -ge 2 ] && [ "${turns:-0}" -gt 3 ]; then
      log "FAN-OUT COLLAPSE: only $active active subagent(s) -> injecting spawn request"
      inject "OPERATOR WATCHDOG $(date -Is): only $active of $children subagents are active while work remains. Spawn 5 fresh one-wave subagents now (10 functions each, disjoint shares, own logic_wN.c and logs), verify+commit each wave as it returns, then dispatch the next. Orphans needing re-transcription: $(orphans). Worker rules: one iso dir per subagent (ISO_DIR=/tmp/opencode/w4/wNNiso), iso_wave.sh is now one build+compare pass (~30 s), poll with sleep 30-60 never 150-240."
    fi
  fi
  # 6. stale build processes
  stale=$(ps -eo etimes,args | grep -E "wave_check.py|build.sh batch" | grep -v grep | awk "\$1>1500" | head -3)
  [ -n "$stale" ] && log "stale build procs: $stale"
  glm=DOWN; curl -fsS --max-time 3 http://127.0.0.1:30000/health >/dev/null 2>&1 && glm=up
  log "ok verdicts_age=$((age/60))m agent_turns=${turns:-0} parent_idle=${pidle%.*}m subagents_active=$active/$children glm=$glm"
done
