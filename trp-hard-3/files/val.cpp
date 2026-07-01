#include <bits/stdc++.h>
#include "testlib.h"
 
using namespace std;
 
int main(int argc, char *argv[]) {
    registerValidation(argc, argv);
    
    int x = inf.readInt(0, 64, "x");
    inf.readSpace();    
    int y = inf.readInt(0, 64, "y");
    inf.readEoln();
    
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            long long a = inf.readLong(2, 1'000'000'000'000'000'000, "a");
            if (j != 7) {
                inf.readSpace();  
            }
        }
        inf.readEoln();
    }
    
    inf.readEof();
}