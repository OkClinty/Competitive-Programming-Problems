#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
 
int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
	int n = opt<int>("n");
	int s = opt<int>("s");
	cout << n << "\n";
	for (int i = 0; i < s; i++) {
	    int x = rnd.next(1, 4);
	    if (x == 1) {
	        cout << "A";
	    } else if (x == 2) {
	        cout << "T";
	    } else if (x == 3) {
	        cout << "C";
	    } else {
	        cout << "G";
	    }
	}
	cout << "\n";
	for (int i = 0; i < n - 1; i++) {
	    cout << rnd.next(1, s/2) << " ";
	}
	cout << rnd.next(1, s/2) << "\n";
    return 0;
}