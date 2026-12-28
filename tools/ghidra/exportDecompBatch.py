# Decompile only the functions listed in a batch file (one entry address per
# line, 0x-prefixed or plain hex) into OPENDEERE_DECOMP_DIR/<entry>.c.
# Ghidra 11.x Jython script; run with -noanalysis -readOnly on the saved project.
#
# Env vars:
#   OPENDEERE_BATCH       file with the addresses to decompile (required)
#   OPENDEERE_DECOMP_DIR  output directory (default /scratch/opendeere/out/decomp)
# @category Reconstruction
import os

from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor

PROG = currentProgram
FM = PROG.getFunctionManager()
batch = os.environ.get("OPENDEERE_BATCH")
if not batch:
    raise RuntimeError("OPENDEERE_BATCH not set")
out_dir = os.environ.get("OPENDEERE_DECOMP_DIR", "/scratch/opendeere/out/decomp")
try:
    os.makedirs(out_dir, 0755)
except OSError:  # jython 2.7: no exist_ok
    pass

af = PROG.getAddressFactory().getDefaultAddressSpace()
IFACE = DecompInterface()
IFACE.openProgram(PROG)
monitor = ConsoleTaskMonitor()

ok = missing = failed = 0
with open(batch) as fh:
    for line in fh:
        a = line.strip()
        if not a or a.startswith("#"):
            continue
        addr = af.getAddress(a)
        f = FM.getFunctionAt(addr)
        if f is None:
            missing += 1
            continue
        res = IFACE.decompileFunction(f, 180, monitor)
        if res is None or not res.decompileCompleted() or res.getDecompiledFunction() is None:
            failed += 1
            continue
        with open(os.path.join(out_dir, "%s.c" % a), "w") as out:
            out.write(res.getDecompiledFunction().getC())
        ok += 1
print("DECOMP_BATCH: %d ok, %d missing, %d failed -> %s" % (ok, missing, failed, out_dir))
