#include <bits/stdc++.h>
using namespace std;

using u64 = uint64_t;
using u128 = __uint128_t;

u64 binpower(u64 base, u64 e, u64 mod) {
    u64 result = 1;
    base %= mod;
    while (e) {
        if (e & 1)
            result = (u128)result * base % mod;
        base = (u128)base * base % mod;
        e >>= 1;
    }
    return result;
}

bool check_composite(u64 n, u64 a, u64 d, int s) {
    u64 x = binpower(a, d, n);
    if (x == 1 || x == n - 1)
        return false;
    for (int r = 1; r < s; r++) {
        x = (u128)x * x % n;
        if (x == n - 1)
            return false;
    }
    return true;
};

bool MillerRabin(u64 n) {
    if (n < 2)
        return false;

    for (int a : {2, 3, 5, 13, 19, 73, 193, 407521, 299210837}) {
        if (n == a)
            return true;
    }

    int r = 0;
    u64 d = n - 1;
    while ((d & 1) == 0) {
        d >>= 1;
        r++;
    }

    for (int a : {2, 325, 9375, 28178, 450775, 9780504, 1795265022}) {
        if (n == a)
            return true;
        if (check_composite(n, a, d, r))
            return false;
    }
    return true;
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	int x, y, sum = 0, tot;
    long long a;
    cin >> x >> y;
    vector<int> v;
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cin >> a;
            if (a % 2 == 1) {
                tot = 0;
                if (a % 4 == 3) {
                    tot += 1;
                    a += 2;
                }
                while (!MillerRabin(a)) {
                    tot += 2;
                    a += 4;
                }
                v.push_back(tot);
            } else if (a == 2) {
                v.push_back(0);
            } else {
                v.push_back(1000);
            }
        }
    }
    sort(v.begin(), v.end());
    for (int i = 0; i < 64; i++) {
        if (x >= v[i]) {
            x -= v[i];
            sum++;
        }
    }
    cout << max(sum - y, 0);
	return 0;
}