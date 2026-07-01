#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
 
int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
	int n = opt<int>("n");
	cout << n << "\n";
	for (int i = 0; i < n; i++) {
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
	for (int i = 0; i < n; i++) {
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
	int k = opt<int>("k");
	cout << k << "\n";
	for (int i = 0; i < k; i++) {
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
	    cout << " ";
	    x = rnd.next(1, 4);
	    if (x == 1) {
	        cout << "A";
	    } else if (x == 2) {
	        cout << "T";
	    } else if (x == 3) {
	        cout << "C";
	    } else {
	        cout << "G";
	    }
	    cout << "\n";
	}
    return 0;
}