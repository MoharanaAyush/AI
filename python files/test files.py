n, m, k = 5, 3, 10
a = [0, 27, 0, 22, 19]
ans = 10**9
for i in range(n):
    if a[i] != 0 and a[i] <= k:
        d = abs(i+1 - m) * 10
        ans = min(ans, d)
print(ans)