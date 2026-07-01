#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char** argv) {
    registerValidation(argc, argv);
    int n = inf.readInt(1, 100'000, "n");
    inf.readEoln();
    string s = inf.readToken("[ACTG]+", "s");
    inf.readEoln();
    for (int i = 0; i < n - 1; i++) {
        int a = inf.readInt(1, s.length() / 2, "a");
        inf.readSpace();
    }
    int a = inf.readInt(1, s.length() / 2, "a");
    inf.readEoln();
    inf.readEof();
}