#include <bits/stdc++.h>
#include "testlib.h"
 
using namespace std;
 
int main(int argc, char *argv[]) {
    registerValidation(argc, argv);
    
    int n = inf.readInt(2, 100'000, "n");
    inf.readSpace();    
    int k = inf.readInt(1, 99'999, "k");
    inf.readEoln();
    
    ensuref(k < n, "k < n");
    
    inf.readEof();
}