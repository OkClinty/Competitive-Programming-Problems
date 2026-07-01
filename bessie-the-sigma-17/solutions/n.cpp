#include <bits/stdc++.h>
using namespace std;

#pragma GCC optimize("Ofast,unroll-loops")
#pragma GCC target("avx2,popcnt,lzcnt,abm,bmi,bmi2,fma,tune=native")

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
    long long sum;
    cin >> n >> k;
    vector<long long> dp(n);
    if (2 * k > n) {
        cout << 1;
    } else {
        for (int i = 0; i < 2 * k; i++) {
            dp[i] = 1;
        }
        sum = 2 * k;
        for (int i = 2 * k; i < n; i++) {
            dp[i] = (sum * ex(i, mod - 2)) % mod;
            dp[i] %= mod;
            sum += 2 * dp[i];
            sum -= 2 * dp[i - k];
            sum += 2 * mod;
            sum %= mod;
        }
        cout << dp[n - 1];
    }
	return 0;
}