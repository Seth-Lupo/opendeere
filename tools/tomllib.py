"""Minimal TOML reader standing in for the stdlib tomllib on Python < 3.11.

check.py/status.py import tomllib at module level, and this node runs Python
3.9. Because python puts the script directory (tools/) first on sys.path, this
module is picked up automatically. Supports the subset of TOML used by
targets/*/check.toml: [a] and [a.b] section headers, key = "string" / integer /
true / false, comments. If the real tomli is installed, it is used instead.
"""
try:
    from tomli import loads as _loads, TOMLDecodeError  # type: ignore

    def loads(text):
        return _loads(text)

    def load(f):
        return _loads(f.read())

except ModuleNotFoundError:  # fall back to the tiny parser below
    class TOMLDecodeError(ValueError):
        pass

    def _value(v):
        v = v.strip()
        if v.startswith('"') and v.endswith('"'):
            return v[1:-1]
        if v in ("true", "false"):
            return v == "true"
        try:
            return int(v, 0)
        except ValueError:
            return v

    def loads(text):
        cfg, table = {}, None
        for n, line in enumerate(text.splitlines(), 1):
            line = line.split("#", 1)[0].strip()
            if not line:
                continue
            if line.startswith("[") and line.endswith("]"):
                table = cfg
                for part in line[1:-1].split("."):
                    table = table.setdefault(part.strip(), {})
            elif "=" in line and table is not None:
                k, v = line.split("=", 1)
                table[k.strip()] = _value(v)
            else:
                raise TOMLDecodeError("line %d: %r" % (n, line))
        return cfg

    def load(f):
        return loads(f.read())
