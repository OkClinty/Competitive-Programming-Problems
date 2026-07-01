#include <bits/stdc++.h>
#include "testlib.h"
 
using namespace std;
 
int main(int argc, char *argv[]) {
    registerValidation(argc, argv);
 
    int a = inf.readInt(1, 1'000'000'000, "a");
    inf.readSpace();
    int b = inf.readInt(1, 1'000'000'000, "b");
    inf.readSpace();
    int c = inf.readInt(1, 1'000'000'000, "c");
    inf.readEoln();
    inf.readEof();
    ensuref(a != b && b != c && a != c, "abc all distint");

}
