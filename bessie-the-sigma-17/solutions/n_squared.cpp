#include <bits/stdc++.h>
using namespace std;

const int mod = 998'244'353;

long long ex(long long a, long long b) {
    if (b == 0) {
        return 1;
    }
    long long r = ex(a, b / 2);
    r *= r;
    r %= mod;
    if (b % 2 == 1) {
        r *= a;
        r %= mod;
    }
    return r;
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    // long long dp[n+k][n+1], p[n+k][n+1];
    // memset(dp, 0, sizeof(dp));
    // memset(p, 0, sizeof(p));
    vector<vector<long long>> dp(n + k, vector<long long>(n + 1)), p(n + k, vector<long long>(n + 1));
    if (2 * k + 1 > n) {
        cout << 1;
    } else {
        for (int j = 2 * k; j < n; j++) {
            for (int i = n + k - 1; i >= 2 * k; i--) {
                if (i != n + k - 1) {
                    p[i][j] += p[i + 1][j];
                    p[i][j] %= mod;
                }
                if (i >= j) {
                    dp[i][j] = 1;
                } else {
                    long long den = ex(j, mod - 2);
                    dp[i][j] = (((((i - 2 * k) * dp[i - 1][j - 1]) % mod) + p[i][j]) * den) % mod;
                    dp[i][j] %= mod;
                }
                p[i][j + 1] += 2 * dp[i][j];
                p[i][j + 1] %= mod;
                p[i - k][j + 1] -= 2 * dp[i][j];
                p[i - k][j + 1] += 2 * mod;
                p[i - k][j + 1] %= mod;
            }
        }
        cout << dp[2 * k][n - 1];
    }
    return 0;
}