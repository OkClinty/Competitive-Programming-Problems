#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
 
int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
	int n = opt<int>("n");
	int q = opt<int>("q");
	cout << n << " " << q << "\n";
	for (int i = 0; i < n; i++) {
	    cout << rnd.next(0, 2000) << " ";
	    cout << rnd.next(0, 2000) << " ";
	    cout << rnd.next(1, 1000000000) << "\n";
	}
	for (int i = 0; i < q; i++) {
	    int a = rnd.next(0, 1999), b = rnd.next(0, 1999);
	    cout << a << " " << b << " " << rnd.next(a + 1, 2000) << " ";
	    cout << rnd.next(b + 1, 2000) << "\n";
	}
    return 0;
}