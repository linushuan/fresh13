#include <bits/stdc++.h>
using namespace std;
#define ll long long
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
	int n; cin >> n;
	string s; cin >> s;
	string t = "#";
	for(char &c : s) {t += c; t += "#";}
	vector<int> Z(t.size()), tmp(n);
	for(int i = 1, j = 0; i < t.size(); i++) {
		if(j+Z[j]>i) Z[i] = min(j+Z[j]-i, Z[2*j-i]);
		while(i-Z[i] >= 0 && i+Z[i] < t.size() && t[i+Z[i]] == t[i-Z[i]])
			Z[i]++;
		if(i+Z[i]>j+Z[j]) j=i;
	}
	int q; cin >> q;
	vector<int> ans(q);
	vector<vector<pair<int, int> > > v(n+1);
	for(int i = 0; i < q; i++) {
		int l, r; cin >> l >> r;
		v[l-1].push_back({r-1, i});
	}
	BIT bit(n);
	for(int i = n-1; i >= 0; i--) {
		
	}
}
