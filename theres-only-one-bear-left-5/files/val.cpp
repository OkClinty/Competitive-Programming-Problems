#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char** argv) {
    registerValidation(argc, argv);
    int n = inf.readInt(1, 100'000, "n");
    inf.readSpace();
    int q = inf.readInt(1, 100'000, "q");
    inf.readEoln();
    for (int i = 0; i < n; i++) {
        int x = inf.readInt(0, 2'000, "x");
        inf.readSpace();
        int y = inf.readInt(0, 2'000, "y");
        inf.readSpace();
        int h = inf.readInt(1, 1'000'000'000, "h");
        inf.readEoln();
    }
    for (int i = 0; i < q; i++) {
        int a = inf.readInt(0, 1'999, "a");
        inf.readSpace();
        int b = inf.readInt(0, 1'999, "b");
        inf.readSpace();
        int c = inf.readInt(a, 2'000, "c");
        inf.readSpace();
        int d = inf.readInt(b, 2'000, "d");
        inf.readEoln();
    }
    inf.readEof();
}