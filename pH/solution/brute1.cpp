#include <bits/stdc++.h>
using namespace std;
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int n, m; cin >> n >> m;
	vector<int> a(n+1), alpha(n+1), beta(n+1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> alpha[i];
	for(int i = 1; i <= n; i++) cin >> beta[i];
	int q; cin >> q;
	while(q--) {
		int c; cin >> c;
		if(c == 1) {
			int i, A, B; cin >> i >> A >> B;
			a[i] = A;
			beta[i] = B;
		} else {
			int l, r; cin >> l >> r;
			vector<long long> dp(r+1);
			long long ans = 0;
			for(int i = l; i <= r; i++) {
				for(int j = 1; j <= m; j++) if(i-j >= l) {
					dp[i] = max(dp[i-j] + alpha[j] * beta[i], dp[i]);
				}
				dp[i] += a[i];
				ans = max(ans, dp[i]);
			}
			cout << ans << '\n';
		}
	}
}