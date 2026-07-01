#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;

int main(int argc, char** argv) {
    registerValidation(argc, argv);
    string s = inf.readToken("[ACTGMRWSYK]+", "s");
    inf.readEoln();
    string v = inf.readToken("[ACTG]+", "s");
    inf.readEoln();
    string m = inf.readToken("[ACTG]+", "s");
    inf.readEoln();
    ensuref(s.size() == v.size() && v.size() == m.size(), "lengths of strings must be the same");
    inf.readEof();
}