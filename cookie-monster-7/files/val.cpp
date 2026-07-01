#include <bits/stdc++.h>
#include "testlib.h"
 
using namespace std;
 
int main(int argc, char *argv[]) {
    registerValidation(argc, argv);
 
    int t = inf.readInt(1, 50'000, "t");
    inf.readEoln();
 
    for (int test = 0; test < t; test++) {
        setTestCase(test+1);
        
        int n = inf.readInt(1, 1'000'000'000, "n");
        inf.readSpace();
        int m = inf.readInt(1, n-1, "m");
        inf.readSpace();
        int r = inf.readInt(0, m-1, "r");
        inf.readSpace();
        int b = inf.readInt(0, n-m-1, "b");
        inf.readEoln();
    }
 
    inf.readEof();
}
