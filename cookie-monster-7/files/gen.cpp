#include "testlib.h"
#include <iostream>
 
using namespace std;
 
int main(int argc, char *argv[]) {
    registerGen(argc, argv, 1);
 
    int n = opt<int>(1);
    
    int t = 50'000;
    cout << t << endl;
    for (int i = 0; i < t; i++) {
        int m = rnd.next(1,n-1);
        int r = rnd.next(0, m-1);
        int b = rnd.next(0, n-m-1);
        cout << n << " " << m << " " << r << " " << b << endl;
     }
}
