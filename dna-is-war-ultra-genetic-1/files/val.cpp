#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char** argv) {
    registerValidation(argc, argv);
    int n = inf.readInt(1, 100'000, "n");
    inf.readEoln();
    string x = inf.readToken("[ACTG]+", "x");
    inf.readEoln();
    string y = inf.readToken("[ACTG]+", "y");
    inf.readEoln();
    int k = inf.readInt(0, 9, "k");
    inf.readEoln();
    for (int i = 0; i < k; i++) {
        char b1 = inf.readChar();
        inf.readSpace();
        char b2 = inf.readChar();
        inf.readEoln();
    }
    inf.readEof();
}