#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n, m, r, b;
        cin >> n >> m >> r >> b;
        int r0 = m, b0 = n-m;
        int r1 = r0-r, b1 = b0-b;
        long long lhs = 1LL * r0 * b1;
        long long rhs = 1LL * r1 * b0;
        if (lhs < rhs) cout << -1 << endl;
        else if (lhs == rhs) cout << 0 << endl;
        else cout << 1 << endl;
    }
}