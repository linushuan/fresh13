#include <bits/stdc++.h>
using namespace std;
struct BIT {
	int n;
	vector<int> bit;
	BIT(int x) : n(x), bit(x+1) {}
	void upd(int id, int x) {
		while(id <= n) {
			bit[id] += x;
			id += id&-id;
		}
	}
	int qry(int id) {
		int re = 0;
		while(id > 0) {
			re += bit[id];
			id -= id&-id;
		}
		return re;
	}
};
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, k; cin >> n >> k;
	string s; cin >> s;
	string t = "#";
	for(char &c : s) {t += c; t += "#";}
	vector<int> Z(t.size());
	for(int i = 1, j = 0; i < t.size(); i++) {
		if(j+Z[j]>i) Z[i] = min(j+Z[j]-i, Z[2*j-i]);
		while(i-Z[i] >= 0 && i+Z[i] < t.size() && t[i+Z[i]] == t[i-Z[i]])
			Z[i]++;
		if(i+Z[i]>j+Z[j]) j=i;
	}
	int q; cin >> q;
	vector<int> ans(q);
	vector<vector<pair<int, int> > > v(t.size());
	for(int i = 0; i < q; i++) {
		int l, r; cin >> l >> r;
		v[l*2-1].push_back({r*2-1, i});
	}
	BIT bit(t.size());
	vector<vector<pair<int, int> > > tmp(t.size());
	for(int i = t.size()-2; i >= 1; i--) {
		tmp[i].push_back({i, Z[i]});
		for(auto &[a, b] : tmp[i]) {
			if(i&1) bit.upd(2*a-i, 1);
			if(i != 1 && a-i+2-(i&1^1) <= b-1 && a-i != k)
				tmp[i-2+(i&1^1)].push_back({a, b});
		}
		for(auto &[a, b] : v[i]) ans[b] = bit.qry(a);
	}
	for(int i = 0; i < q; i++) cout << ans[i] << '\n';
}
