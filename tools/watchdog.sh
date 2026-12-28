#!/bin/bash
# watchdog.sh — timer-driven supervisor for the open-deere swarm (pax186).
# Runs in tmux "od-watchdog". Every INTERVAL seconds it checks:
#   1. GLM endpoint health (re-tunnels to pax009 if down)
#   2. megaswarm session alive (restarts via megaswarm.sh if gone)
#   3. VERIFICATION STALL: agents are active but out/reports.jsonl has had no new
#      verdicts for STALL_AFTER seconds -> runs a native link probe under the build
#      lock to name the blockers (OVERFLOW / BROKEN file / undefined refs), journals a
#      WATCHDOG note, and nudges the orchestrator with the diagnosis (rate-limited).
#   4. stale build processes (>25 min)
# Heartbeats go to out/watchdog.log; only problems go to the swarm journal.
R=/scratch/opendeere
REPO=$R/repo
TC=$R/tools/gcc-8-2019q3/xpack-arm-none-eabi-gcc-8.3.1-1.4/bin
INTERVAL=${INTERVAL:-300}
STALL_AFTER=${STALL_AFTER:-1800}    # 30 min without verdicts while agents are active
NUDGE_EVERY=1800                   # at most one nudge per 30 min
export PYTHONPATH=/tmp/opencode/py
cd $REPO || exit 1
mkdir -p out
W=$REPO/out/watchdog.log
log() { echo "$(date -Is) $*" >> $W; }
LAST_NUDGE=0; LAST_PROBE=0

agent_turns() {  # assistant turns in the last $1 seconds (all sessions)
  python3 - "$1" <<'EOF' 2>/dev/null
import sqlite3, sys
db = sqlite3.connect("file:/scratch/opendeere/oc-state/data/opencode/opencode.db?mode=ro", uri=True)
print(db.execute("select count(*) from message where json_extract(data,'$.role')='assistant' and time_updated > (strftime('%s','now')*1000 - ?*1000)", (int(sys.argv[1]),)).fetchone()[0])
EOF
}

nudge() {  # $1 = message
  local now=$(date +%s)
  [ $((now - LAST_NUDGE)) -lt $NUDGE_EVERY ] && return 0
  LAST_NUDGE=$now
  tmux has-session -t megaswarm 2>/dev/null && { tmux send-keys -t megaswarm "$1" Enter; log "NUDGED: ${1:0:160}"; }
}

link_probe() {  # native build under the lock; prints the blockers (if any)
  local now=$(date +%s)
  [ $((now - LAST_PROBE)) -lt 900 ] && return 0
  LAST_PROBE=$now
  PATH=$TC:$PATH timeout 300 flock out/build.lock bash targets/starfire-6000/build/build.sh batch > out/watchdog.probe.log 2>&1
  local rc=$?
  grep -E "BROKEN:|overlaps|undefined reference|error:" out/watchdog.probe.log | sed -E 's#^(/[^ ]*/ld: )?##; s#^/scratch/opendeere/repo/##' | sort -u | head -12
  [ $rc -ne 0 ] && ! grep -qE "BROKEN:|overlaps|undefined reference|error:" out/watchdog.probe.log && echo "build failed without a recognised error (see out/watchdog.probe.log)"
  return 0
}

log "watchdog started (interval=${INTERVAL}s, stall=${STALL_AFTER}s)"
while true; do
  sleep "$INTERVAL"
  # 1. GLM
  if ! curl -fsS --max-time 5 http://127.0.0.1:30000/health >/dev/null 2>&1; then
    log "GLM DOWN - re-tunnelling to pax009"
    ssh -fN -o StrictHostKeyChecking=accept-new -o BatchMode=yes -o ConnectTimeout=20 -L 30000:127.0.0.1:30000 pax009 2>/dev/null
    sleep 3
    curl -fsS --max-time 5 http://127.0.0.1:30000/health >/dev/null 2>&1 || { log "GLM STILL DOWN after re-tunnel (pax009 job may have ended - check squeue h200full)"; nudge "WATCHDOG: GLM endpoint is DOWN. Pause LLM-heavy work, journal a BLOCKED note with the time, and retry every few minutes; the operator is resolving the model server."; }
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
  # 4. stale build processes
  stale=$(ps -eo etimes,args | grep -E "wave_check.py|build.sh batch" | grep -v grep | awk "\$1>1500" | head -3)
  [ -n "$stale" ] && log "stale build procs: $stale"
  glm=DOWN; curl -fsS --max-time 3 http://127.0.0.1:30000/health >/dev/null 2>&1 && glm=up
  log "ok verdicts_age=$((age/60))m agent_turns=${turns:-0} glm=$glm"
done
