#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    vector<long long> P(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        P[i] = P[i - 1] + a[i - 1];
    }
    
    vector<tuple<long long, int, long long>> cands;
    vector<long long> X_list;
    
    cands.emplace_back(0, 0, 0);
    X_list.push_back(0);
    
    for (int i = 1; i <= n; i++) {
        int idx = upper_bound(X_list.begin(), X_list.end(), P[i]) - X_list.begin() - 1;
        
        long long X_j, P_j;
        int dp_j;
        
        if (idx < 0) {
            X_j = 0;
            dp_j = 0;
            P_j = 0;
        } else {
            tie(X_j, dp_j, P_j) = cands[idx];
        }
        
        int dp_i = dp_j + 1;
        long long min_last_i = P[i] - P_j;
        long long X_i = P[i] + min_last_i;
        
        while (!cands.empty()) {
            auto [X_last, dp_last, P_last] = cands.back();
            if (X_last >= X_i && dp_last <= dp_i) {
                cands.pop_back();
                X_list.pop_back();
            } else {
                break;
            }
        }
        
        if (!cands.empty() && get<1>(cands.back()) >= dp_i) {
            continue;
        }
        
        cands.emplace_back(X_i, dp_i, P[i]);
        X_list.push_back(X_i);
    }
    
    cout << get<1>(cands.back()) << "\n";
    
    return 0;
}