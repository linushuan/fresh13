#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int q; cin >> q;
	vector<array<int, 3> > v;
	for(int i = 1; i <= (int)(1e3); i++)
		for(int j = 1; 1ll*j*j*j + 1ll*i*i*i <= (int)(1e9); j++)
			v.push_back({i*i*i + j*j*j, i, j});
	sort(v.begin(), v.end());
	while(q--) {
		long long n; cin >> n;
		bool ok = false;
		for(int i = 1; i <= (int)(1e3); i++) {
			auto lb = *lower_bound(v.begin(), v.end(), (array<int, 3>){n-i*i*i, 0, 0});
			if(lb[0] + i*i*i == n) {
				ok = true;
				cout << lb[1] << ' ' << lb[2] << ' ' << i << '\n';
				break;
			}
		}
		if(!ok) cout << "-1\n";
	}
	
}
