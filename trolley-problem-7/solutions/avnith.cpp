#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pl = pair<ll, ll>;
#define f first
#define s second

const int mxn = 1e5+5;
vector<pl> adj[mxn];
vector<bool> vis(mxn, false);
vector<ll> outcomes;

void dfs(ll x, ll cur) {
	vis[x] = true;
	bool leaf = true;
	for (pl z : adj[x]) {
		if (vis[z.f]) continue;
		leaf = false;
		dfs(z.f, cur + z.s);
	}
	if (leaf) outcomes.push_back(cur);
}

int main() {
	int n; cin >> n;
	ll sm = 0;
	for (int i = 0; i < n-1; i++) {
		ll a, b, c; cin >> a >> b >> c; a--; b--;
		adj[a].push_back({b, c});
		adj[b].push_back({a, c});
		sm += c;
	}
	dfs(0, 0);

	sort(outcomes.begin(), outcomes.end());
	int q; cin >> q;
	while (q--) {
		ll x; cin >> x; x = sm - x;
		cout << (lower_bound(outcomes.begin(), outcomes.end(), x) - outcomes.begin()) << endl;
	}
}
