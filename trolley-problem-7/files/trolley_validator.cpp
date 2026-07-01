#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char** argv) {
    registerValidation(argc, argv);
    int n = inf.readInt(1, 100'000, "n");
    inf.readEoln();
    stack<int> s;
    vector<vector<int>> v(n + 1);
    vector<bool> vs(n + 1);
    for (int i = 1; i < n; i++) {
        int a = inf.readInt(1, n, "a");
        inf.readSpace();
        int b = inf.readInt(1, n, "b");
        inf.readSpace();
        inf.readInt(1, 1'000'000'000, "c");
        inf.readEoln();
        v[a].push_back(b);
        v[b].push_back(a);
    }
    s.push(1);
    while (!s.empty()) {
        int num = s.top();
        s.pop();
        vs[num] = true;
        for (int i : v[num]) {
            if (!vs[i]) {
                s.push(i);
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        ensuref(vs[i], "special point %d should be reachable from special point 1", i);
    }
    int q = inf.readInt(1, 100'000, "q");
    inf.readEoln();
    for (int i = 0; i < q; i++) {
        inf.readLong(1, 100'000'000'000'000, "x");
        inf.readEoln();
    }
    inf.readEof();
    return 0;
}