#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
 
int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
	int n = opt<int>("n");
	cout << n << "\n";
	for (int i = 0; i < n - 1; i++) {
	    cout << rnd.next(1, 1'000'000'000) << " ";
	}
	cout << rnd.next(1, 1'000'000'000) << "\n";
    return 0;
}