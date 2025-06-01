#include <bits/stdc++.h>
using namespace std;
#define int long long 

signed main() 
{
	ios::sync_with_stdio(false), cin.tie(0);
	int n, q, k; cin >> n >> q >> k;
	vector<array<int, 3> > tmp;
	for(int i = 0; i < n; i++) {
		int a, b, c; cin >> a >> b >> c;
		if(c <= 0) continue;
		tmp.push_back({a, -1, c});
		tmp.push_back({b, 1, c});
	}
	vector<int> ans(q);
	for(int i = 0; i < q; i++) {
		int x; cin >> x;
		tmp.push_back({x, 0, i});
	}
	sort(tmp.begin(), tmp.end());
	multiset<int> mst1, mst2;
	int sum = 0;
	for(auto &[a, b, c] : tmp) {
		if(b == -1) {
			mst1.insert(c);
			sum += c;
			if((int)mst1.size() > k) {
				mst2.insert(*mst1.begin());
				sum -= *mst1.begin();
				mst1.erase(mst1.begin());
			}
		} else if(b == 0) {
			ans[c] = sum;
		} else if(b == 1) {
			auto m2f = mst2.find(c);
			if(m2f != mst2.end()) {
				mst2.erase(m2f);
			} else {
				sum -= c;
				mst1.erase(mst1.find(c));
				if(!mst2.empty()) {
					mst1.insert(*mst2.rbegin());
					sum += *mst2.rbegin();
					mst2.erase(prev(mst2.end()));
				}
			}
		}
	}
	for(int i = 0; i < q; i++)
		cout << ans[i] << " \n"[i==q-1];
}
/*
tmp[i] = {a, b, c}
a -> index
b -> boarder or x
c -> if(b -> x) c = ans_i, else c -> w_i
*/
