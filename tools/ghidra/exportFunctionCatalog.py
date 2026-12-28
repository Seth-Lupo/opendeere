# Exports the function catalog of the current program as JSON so the
# reconstruction swarm can claim functions by address. Ghidra 11.x Jython script.
#
# Env vars:
#   OPENDEERE_CATALOG    output JSON path (default /scratch/opendeere/out/decomp/<prog>_functions.json)
#   OPENDEERE_DECOMP     "1" -> also decompile every function into OPENDEERE_DECOMP_DIR/<entry>.c
# @category Reconstruction
import json
import os

PROG = currentProgram
FM = PROG.getFunctionManager()
CTX = PROG.getProgramContext()
TMODE = CTX.getRegister("TMode")
name = PROG.getName()
out_path = os.environ.get("OPENDEERE_CATALOG", "/scratch/opendeere/out/decomp/%s_functions.json" % name)
decomp_dir = os.environ.get("OPENDEERE_DECOMP_DIR", "/scratch/opendeere/out/decomp/%s" % name)
do_decomp = os.environ.get("OPENDEERE_DECOMP", "0") == "1"

if do_decomp:
    from ghidra.app.decompiler import DecompInterface
    from ghidra.util.task import ConsoleTaskMonitor
    os.makedirs(decomp_dir, 0755)
    IFACE = DecompInterface()
    IFACE.openProgram(PROG)
    monitor = ConsoleTaskMonitor()

entries = []
for f in FM.getFunctions(True):
    if f.isExternal():
        continue
    body = f.getBody()
    rv = CTX.getValue(TMODE, f.getEntryPoint(), True) if TMODE is not None else None
    entries.append({
        "entry": "0x%x" % f.getEntryPoint().getOffset(),
        "end": "0x%x" % body.getMaxAddress().getOffset(),
        "size": body.getNumAddresses(),
        "name": f.getName(),
        "thumb": int(rv is not None and rv.getValueAsLong() != 0),
        "thunk": bool(f.isThunk()),
        "signature": str(f.getSignature().getPrototypeString()),
    })
    if do_decomp:
        res = IFACE.decompileFunction(f, 120, monitor)
        if res is not None and res.decompileCompleted():
            with open(os.path.join(decomp_dir, "%s.c" % entries[-1]["entry"]), "w") as fh:
                fh.write(res.getDecompiledFunction().getC())

with open(out_path, "w") as fh:
    json.dump({"program": name, "image_base": "0x%x" % PROG.getImageBase().getOffset(),
               "function_count": len(entries), "functions": entries}, fh, indent=0)
print("CATALOG: wrote %d functions to %s" % (len(entries), out_path))
