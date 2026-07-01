#include <bits/stdc++.h>
using namespace std;

#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

int main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr);
    int a, b, c;
    cin >> a >> b >> c;
    if ((b > a && a > c) || (c > a && a > b)) {
        cout << "AVNI ";
    } else if ((a > b && b > c) || (c > b && b > a)) {
        cout << "BAVNITH ";
    } else {
        cout << "CLINTON ";
    }
    return 0;
}