#include <iostream>
#include <vector>
#include <complex>
#include <cmath>
#include <algorithm>
#include <string>
#include <set>
#include <utility>

using namespace std;
using cd = complex<double>;
const double PI = acos(-1.0);

void fft(vector<cd> &a, bool invert) {
    int n = a.size();
    for (int i = 1, j = 0; i < n; i++) {
        int bit = n >> 1;
        for (; j & bit; bit >>= 1)
            j ^= bit;
        j ^= bit;
        if (i < j)
            swap(a[i], a[j]);
    }
    for (int len = 2; len <= n; len <<= 1) {
        double ang = 2 * PI / len * (invert ? -1 : 1);
        cd wlen(cos(ang), sin(ang));
        for (int i = 0; i < n; i += len) {
            cd w(1);
            for (int j = 0; j < len / 2; j++) {
                cd u = a[i + j], v = a[i + j + len / 2] * w;
                a[i + j] = u + v;
                a[i + j + len / 2] = u - v;
                w *= wlen;
            }
        }
    }
    if (invert) {
        for (cd &x : a)
            x /= n;
    }
}

int charToIdx(char c) {
    switch (c) {
        case 'A': return 0;
        case 'T': return 1;
        case 'C': return 2;
        case 'G': return 3;
        default: return -1;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    string x, y;
    cin >> x >> y;
    int k;
    cin >> k;
    set<pair<char, char>> bad_set;
    for (int i = 0; i < k; i++) {
        char a, b;
        cin >> a >> b;
        bad_set.insert({a, b});
    }

    int N = 1;
    while (N < 2 * n) N <<= 1;

    vector<vector<cd>> X_fft(4);
    vector<vector<cd>> Y_fft(4);

    for (int a = 0; a < 4; a++) {
        vector<cd> xa(N, 0);
        for (int i = 0; i < 2 * n; i++) {
            if (charToIdx(x[i % n]) == a) {
                xa[i] = 1;
            }
        }
        fft(xa, false);
        X_fft[a] = move(xa);
    }

    for (int b = 0; b < 4; b++) {
        vector<cd> yb(N, 0);
        for (int j = 0; j < n; j++) {
            if (charToIdx(y[j]) == b) {
                yb[n - 1 - j] = 1;
            }
        }
        fft(yb, false);
        Y_fft[b] = move(yb);
    }

    vector<cd> bad_sum_fft(N, 0);
    for (auto &p : bad_set) {
        int a = charToIdx(p.first);
        int b = charToIdx(p.second);
        if (a == -1 || b == -1) continue;
        for (int i = 0; i < N; i++) {
            bad_sum_fft[i] += X_fft[a][i] * Y_fft[b][i];
        }
    }
    fft(bad_sum_fft, true);

    vector<cd> good_sum_fft(N, 0);
    vector<pair<char, char>> good_pairs = {
        {'A', 'T'}, {'T', 'A'}, {'C', 'G'}, {'G', 'C'}
    };
    for (auto &p : good_pairs) {
        int a = charToIdx(p.first);
        int b = charToIdx(p.second);
        for (int i = 0; i < N; i++) {
            good_sum_fft[i] += X_fft[a][i] * Y_fft[b][i];
        }
    }
    fft(good_sum_fft, true);

    int ans = 0;
    for (int s = 0; s < n; s++) {
        int idx = s + n - 1;
        int bad = round(bad_sum_fft[idx].real());
        int good = round(good_sum_fft[idx].real());
        if (bad == 0) {
            ans = max(ans, good);
        }
    }

    cout << ans << '\n';
    return 0;
}