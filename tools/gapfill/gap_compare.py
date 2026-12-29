from collections import Counter

a = open("/scratch/opendeere/ref/starfire6000_4.60H.bin", "rb").read()
b = open("/tmp/out2.bin", "rb").read()
n = min(len(a), len(b))
diff = sum(1 for i in range(n) if a[i] != b[i])
print("ref %d built %d identical %.4f%% of file (excess %d)" % (len(a), len(b), 100 * (n - diff) / len(a), len(b) - len(a)))
rs = []
for i in range(n):
    if a[i] != b[i]:
        if rs and i == rs[-1][1] + 1:
            rs[-1][1] = i
        else:
            rs.append([i, i])
print("differing ranges:", len(rs), "bytes:", diff, "sizes:", sorted(Counter(r[1] - r[0] + 1 for r in rs).items())[:8])
big = sorted(rs, key=lambda r: r[1] - r[0], reverse=True)[:8]
print("largest:", [(hex(r[0]), r[1] - r[0] + 1) for r in big])
lo = sum(r[1] - r[0] + 1 for r in rs if r[1] < 0x3212e8)
mid = sum(r[1] - r[0] + 1 for r in rs if 0x3212e8 <= r[0] < 0x542088)
hi = sum(r[1] - r[0] + 1 for r in rs if r[0] >= 0x542088)
print("head %d  arm-code %d  tail %d differing bytes" % (lo, mid, hi))
