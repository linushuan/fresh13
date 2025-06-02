#include <bits/stdc++.h>
using namespace std;
#pragma GCC optimize("Ofast")
#define ll long long
#define int ll
signed main() {
    ios::sync_with_stdio(false), cin.tie(0);
    int q; cin >> q;
    map<int, pair<int, int> > mp;
    for(int i = 1; i <= (int)(1e3); i++)
        for(int j = 1; j <= (int)(1e3); j++)
            mp[i*i*i + j*j*j] = {i, j};
    while(q--) {
        long long n; cin >> n;
        bool ok = false;
        for(int i = 1; i <= (int)(1e3); i++) {
            auto lb = mp.lower_bound(n-i*i*i);
            if(lb->first + i*i*i == n) {
                ok = true;
                cout << lb->second.first << ' ' << lb->second.second << ' ' << i << '\n';
                break;
            }
        }
        if(!ok) cout << "-1\n";
    }
    
}
