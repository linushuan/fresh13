#include <bits/stdc++.h>
using namespace std;
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, k; cin >> n >> k;
	string s = "#", t; cin >> t;
	for(auto &d : t) s += d, s += '#';
	int q; cin >> q;
	while(q--) {
		int l, r; cin >> l >> r;
		l = 2*l-1;
		r = 2*r-1;
		int ans = 0;
		for(int i = l; i <= r; i++) {
			int tmp = 1;
			while(tmp+1 <= k && i-tmp >= l && i+tmp <= r && s[i-tmp] == s[i+tmp])
				tmp++;
			// cout << tmp << " \n"[i==r];
			if(i&1) ans += (tmp-1)/2+1;
			else ans += tmp/2;
		}
		cout << ans << "\n";
	}
}
