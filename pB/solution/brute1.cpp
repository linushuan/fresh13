#include <bits/stdc++.h>
using namespace std;
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, k; cin >> n >> k;
	string s; cin >> s;
	int q; cin >> q;
	auto chk = [&](int l, int r) -> bool {
		for(int i = 0; i < (r-l+1)/2; i++)
			if(s[l+i] != s[r-i]) return false;
		return true;
	};
	while(q--) {
		int l, r; cin >> l >> r;
		l--, r--;
		int ans = 0;
		for(int i = 1; i <= k; i++)
			for(int j = l; j+i-1 <= r; j++)
				ans += chk(j, j+i-1);
		cout << ans << '\n';
	}
}