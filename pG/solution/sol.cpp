// TODO
#include <bits/stdc++.h>
using namespace std;
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n; cin >> n;
	vector<vector<int> > f(n+1);
	for(int i = 1; i < n; i++) {
		int a, b; cin >> a >> b;
		f[a].push_back(b);
	}
	vector<array<bool, 64> > ans(n+1);
	vector<array<int, 64> > lca(n+1);
	vector<array<long long, 64> > OR(n+1);
	vector<int> dep(n+1);
	for(int i = 1; i <= n; i++) cin >> OR[i][0], OR[i][0] = 1LL<<__lg(OR[i][0]);
	auto dfs = [&](auto dfs, int id, int pa) -> void {
		dep[id] = dep[pa]+1;
		lca[id][0] = id;
		for(int i = 1; i <= 62; i++) {
			lca[id][i] = lca[lca[id][i-1]][i-1];
			OR[id][i] = OR[id][i-1] | OR[lca[id][i-1]][i-1];
			ans[id][i] = ans[id][i-1] | ans[lca[id][i-1]][i-1] | (OR[id][i-1] & OR[lca[id][i-1]][i-1]);
		}
		for(auto &d : f[id]) if(d != pa)
			dfs(dfs, d, id);
	};
	dfs(dfs, 1, 1);
	auto cnt = [&](int a, int b) -> bool {
		if(dep[a] < dep[b]) swap(a, b);
		long long L = 0, R = 0;
		for(int i = 62; i >= 0; i--) {
			
		}
	};
	int q; cin >> q;
	while(q--) {
		int a, b; cin >> a >> b;
		bool ok = cnt(a, b);
		cout << (ok ? "Yes\n" : "NO\n");
	}
}
