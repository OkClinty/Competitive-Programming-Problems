#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int n, q, a, b, c, d, t = 0;
    cin >> n >> q;
    vector<vector<int>> v(2005, vector<int>(2005)), p(2005, vector<int>(2005));
    vector<pair<pair<int, int>, int>> vv(n);
    map<int, int> m;
    vector<int> r(n + 1);
    for (int i = 0; i < n; i++) {
        cin >> vv[i].first.second >> vv[i].first.first >> vv[i].second;
    }
    for (int i = 0; i < q; i++) {
        cin >> a >> b >> c >> d;
        v[a][b] = 1;
        v[a][d + 1] = -1;
        v[c + 1][b] = -1;
        v[c + 1][d + 1] = 1;
    }
    for (int i = 1; i < 2005; i++) {
        for (int j = 1; j < 2005; j++) {
            p[i][j] = p[i - 1][j] + p[i][j - 1] - p[i - 1][j - 1] + v[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        if (p[vv[i].first.first][vv[i].first.second] == 0) {
            t++;
        } else {
            m[(vv[i].second - 1) / p[vv[i].first.first][vv[i].first.second] + 1]++;
        }
    }
    m[1] = 0;
    for (auto it = m.rbegin(); it != prev(m.rend()); it++) {
        t += it->second;
        r[t] = (it->first) - (next(it)->first);
    }
    for (int i = 1; i <= n; i++) {
        cout << r[i] << " ";
    }
    return 0;
}