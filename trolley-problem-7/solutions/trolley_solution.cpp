#include <bits/stdc++.h>
using namespace std;

#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n, q, a, b, c;
    long long x, sum = 0;
    cin >> n;
    vector<vector<pair<int, long long>>> v(n + 1);
    vector<long long> vv;
    stack<pair<pair<int, int>, long long>> s;
    pair<pair<int, int>, long long> p;
    for (int i = 1; i < n; i++) {
        cin >> a >> b >> c;
        sum += c;
        v[a].push_back({b, c});
        v[b].push_back({a, c});
    }
    s.push({{1, -1}, 0});
    while (!s.empty()) {
        p = s.top();
        s.pop();
        bool b = false;
        for (auto at : v[p.first.first]) {
            if (at.first != p.first.second) {
                s.push({{at.first, p.first.first}, p.second + at.second});
                b = true;
            }
        }
        if (!b) {
            vv.push_back(p.second);
        }
    }
    sort(vv.begin(), vv.end());
    cin >> q;
    while (q--) {
        cin >> x;
        x = sum - x;
        cout << distance(vv.begin(), lower_bound(vv.begin(), vv.end(), x)) << "\n";
    }
    return 0;
}