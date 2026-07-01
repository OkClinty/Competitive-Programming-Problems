#include <bits/stdc++.h>
#include "testlib.h"
 
using namespace std;
 
int main(int argc, char *argv[]) {
    registerValidation(argc, argv);
 
    int n = inf.readInt(1, 1'000'000'000, "n");
    inf.readSpace();
    int a = inf.readInt(1, 1'000'000'000, "a");
    inf.readSpace();
    int b = inf.readInt(1, 1'000'000'000, "b");
    ensuref(a+b <= n, "a+b le n");
    inf.readEoln();
    inf.readEof();
}
