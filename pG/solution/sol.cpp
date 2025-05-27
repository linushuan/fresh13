#include <bits/stdc++.h>
using namespace std;
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n; cin >> n;
	vector<vector<int> > f(n+1);
	for(int i = 1; i < n; i++) {
		int a, b; cin >> a >> b;
		f[a].push_back(b);
		f[b].push_back(a);
	}
	vector<array<int, 64> > lca(n+1);
	vector<long long> v(n+1);
	for(int i = 1; i <= n; i++) cin >> v[i];
	vector<int> dep(n+1);
	auto dfs = [&](auto dfs, int id, int pa) -> void {
		dep[id] = dep[pa]+1;
		lca[id][0] = pa;
		for(int i = 1; i <= 62; i++)
			lca[id][i] = lca[lca[id][i-1]][i-1];
		for(auto &d : f[id]) if(d != pa)
			dfs(dfs, d, id);
	};
	dfs(dfs, 1, 0);
	auto LCA = [&](int a, int b) -> int {
		if(dep[a] < dep[b]) swap(a, b);
		for(int i = 62; i >= 0; i--) if(dep[lca[a][i]] >= dep[b])
			a = lca[a][i];
		if(a == b) return a;
		for(int i = 62; i >= 0; i--)
			if(lca[a][i] != lca[b][i])
				a = lca[a][i], b = lca[b][i];
		return lca[a][0];
	};
	int q; cin >> q;
	while(q--) {
		int a, b; cin >> a >> b;
		int re = LCA(a, b);
		if(dep[a] + dep[b] - 2*dep[re] + 1 > 63) cout << "Yes\n";
		else {
			long long now = 0;
			bool ok = false;
			for(int t = 0; t < 2; t++) {
				if(a == re) {swap(a, b); continue;}
				do {
					long long tmp = (1LL<<__lg(v[a]));
					ok |= (now&tmp);
					now |= tmp;
					a = lca[a][0];
				} while(a != re);
				swap(a, b);
			}
			ok |= (now&(1LL<<__lg(v[re])));
			cout << (ok ? "Yes\n" : "No\n");
		}
	}
}
