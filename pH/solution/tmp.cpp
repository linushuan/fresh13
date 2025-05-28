#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<ll>
#define vii vector<vi>
const ll neg_inf = -1e18;
vii mul(const vii &a, const vii &b) {
	vii re(a.size(), vi(b[0].size(), neg_inf));
	for(int i = 0; i < (int)a.size(); i++)
		for(int j = 0; j < (int)b[0].size(); j++)
			for(int k = 0; k < (int)a[0].size(); k++)
				re[i][j] = max(re[i][j], a[i][k] + b[k][j]);
	return re;
}
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, m; cin >> n >> m;
	vector<int> a(n+1), alpha(n+1), beta(n+1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> alpha[i];
	for(int i = 1; i <= n; i++) cin >> beta[i];
	vector<vii> v(n, vii(m, vi(m, neg_inf)));
	/*
		M \op S -> S^T \op M^T
		(dp[i], dp[i-1], dp[i-2], ..., dp[i-m-1]) M -> (dp[i+1], dp[i], dp[i-1], ..., dp[i-m])
	*/
	for(int i = 0; i < n; i++) {
		for(int j = 1; j <= m; j++) {
			if(j != m) v[i][j-1][j] = 0;
			v[i][j-1][0] = alpha[j]*beta[i+1];
		}
	}
	int q; cin >> q;
	while(q--) {
		int c; cin >> c;
		if(c == 1) {
			int i, A, B; cin >> i >> A >> B;
		} else {
			int l, r; cin >> l >> r;
			vii dp(1, vi(m, neg_inf));
			dp[0][0] = 0;
			ll ans = 0;
			for(int i = l-1; i < r; i++) {
				dp = mul(dp, v[i]);
				dp[0][0] += a[i+1];
				ans = max(ans, dp[0][0]);
			}
			cout << ans << '\n';
		}
	}
	
}