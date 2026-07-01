#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    string s;
    int n, p = 0;
    bool b = false;
    cin >> n >> s;
    stack<char> x;
    queue<char> y;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        v[i]--;
    }
    sort(v.rbegin(), v.rend());
    for (int i = s.size() / 2 - 1; i >= 0; i--) {
        while (p < n && v[p] == i) {
            b = !b;
            p++;
        }
        if (b) {
            x.push(s[s.size() - i - 1]);
            y.push(s[i]);
        } else {
            x.push(s[i]);
            y.push(s[s.size() - i - 1]);
        }
    }
    while (!x.empty()) {
        cout << x.top();
        x.pop();
    }
    if (s.size() % 2 == 1) {
        cout << s[s.size() / 2];
    }
    while (!y.empty()) {
        cout << y.front();
        y.pop();
    }
    return 0;
}