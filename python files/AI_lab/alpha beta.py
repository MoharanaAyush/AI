def ab(d, idx, a, b, isMax, vals, h):
    if d == h:
        return vals[idx]
    if isMax:
        best = -1000
        for i in range(2):
            v = ab(d+1, idx*2+i, a, b, False, vals, h)
            best = max(best, v)
            a = max(a, best)
            if b <= a:
                break
        return best
    else:
        best = 1000
        for i in range(2):
            v = ab(d+1, idx*2+i, a, b, True, vals, h)
            best = min(best, v)
            b = min(b, best)
            if b <= a:
                break
        return best
h = int(input("Enter height of tree: "))
n = 2**h
vals = []
print("Enter", n, "leaf node values:")
for i in range(n):
    v = int(input())
    vals.append(v)
pl = input("Enter starting player(max/min): ")
if pl == "max":
    start = True
else:
    start = False
res = ab(0, 0, -1000, 1000, start, vals, h)
print("Optimal value is:", res)