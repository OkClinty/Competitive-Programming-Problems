n, k = map(int, input().split())

N = int(4e3 + 7); X = int(998244353)


def binpow(x, p):
    res = 1
    while p:
        if p & 1: res = res * x % X
        x = x * x % X
        p >>= 1
    return res
def modinv(x): return binpow(x, X - 2)

den = 1
for i in range(2, n + 1): den = den * i % X

dp = [[0] * N for i in range(N)]
dp[1][min(n, k << 1 | 1)] = n

for i in range(1, n):
    for j in range(min(n, i + k + k), n + 1):
        if dp[i][j] == 0: continue
        dp[i + 1][j] = (dp[i + 1][j] + dp[i][j] * max(0, j - (k + k) * (j < n) - i)) % X
        
        for l in range(j + 1, j + 1 + min(k, n - j - 1)):
            dp[i + 1][l] = (dp[i + 1][l] + dp[i][j] * 2) % X
        
        if j < n: dp[i + 1][n] = (dp[i + 1][n] + dp[i][j] * max(0, 2 * (k - (n - j) + 1))) % X
        
print(dp[n][n] * modinv(den) % X)