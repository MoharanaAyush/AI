def mm(d, i, mx, vals, h):
    if d == h:
        return vals[i]
    if mx:
        return max(
            mm(d+1, i*2, False, vals, h),
            mm(d+1, i*2+1, False, vals, h)
        )
    else:
        return min(
            mm(d+1, i*2, True, vals, h),
            mm(d+1, i*2+1, True, vals, h)
        )
h = int(input("Enter tree height: "))
n = 2**h
vals = []
print("Enter", n, "leaf values:")
for _ in range(n):
    vals.append(int(input()))
p = input("Enter starting player (max/min): ")
start = True if p == "max" else False
res = mm(0, 0, start, vals, h)
print("Optimal Value:", res)