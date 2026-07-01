#include <bits/stdc++.h>
using namespace std;

#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    string s, v, m;
    cin >> s >> v >> m;
    bool a = true, b = true;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] != v[i]) {
            if (s[i] == 'M') {
                if (!(v[i] == 'A' || v[i] == 'C')) {
                    a = false;
                }
            } else if (s[i] == 'R') {
                if (!(v[i] == 'A' || v[i] == 'G')) {
                    a = false;
                }
            } else if (s[i] == 'W') {
                if (!(v[i] == 'A' || v[i] == 'T')) {
                    a = false;
                }
            } else if (s[i] == 'S') {
                if (!(v[i] == 'C' || v[i] == 'G')) {
                    a = false;
                }
            } else if (s[i] == 'Y') {
                if (!(v[i] == 'C' || v[i] == 'T')) {
                    a = false;
                }
            } else if (s[i] == 'K') {
                if (!(v[i] == 'G' || v[i] == 'T')) {
                    a = false;
                }
            } else {
                a = false;
            }
        }
        if (s[i] != m[i]) {
            if (s[i] == 'M') {
                if (!(m[i] == 'A' || m[i] == 'C')) {
                    b = false;
                }
            } else if (s[i] == 'R') {
                if (!(m[i] == 'A' || m[i] == 'G')) {
                    b = false;
                }
            } else if (s[i] == 'W') {
                if (!(m[i] == 'A' || m[i] == 'T')) {
                    b = false;
                }
            } else if (s[i] == 'S') {
                if (!(m[i] == 'C' || m[i] == 'G')) {
                    b = false;
                }
            } else if (s[i] == 'Y') {
                if (!(m[i] == 'C' || m[i] == 'T')) {
                    b = false;
                }
            } else if (s[i] == 'K') {
                if (!(m[i] == 'G' || m[i] == 'T')) {
                    b = false;
                }
            } else {
                b = false;
            }
        }
    }
    if (a && b) {
        cout << "Both";
    } else if (a) {
        cout << "Vijayram";
    } else if (b) {
        cout << "Morimoto";
    } else {
        cout << "Neither";
    }
    return 0;
}
