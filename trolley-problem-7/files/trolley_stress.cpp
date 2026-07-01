#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
 
int main(int argc, char** argv) {
    registerGen(argc, argv, 1);
	int n = opt<int>("n");
    int max_c = opt<int>("max-c");
	int q = opt<int>("q");
    long long min_x = opt<long long>("min-x");
    long long max_x = opt<long long>("max-x");
    cout << n << "\n";
    for (int i = 2; i <= n; i++) {
        cout << i << " " << rnd.next(1, i - 1) << " " << rnd.next(1, max_c) << "\n";
    }
    cout << q << "\n";
    for (int i = 0; i < q; i++) {
        cout << rnd.next(min_x, max_x) << "\n";
    }
    return 0;
}