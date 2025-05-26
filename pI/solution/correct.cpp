#include <bits/stdc++.h>
using namespace std;
#define int long long

int dis[505][505];
void solve() 
{
    int n; cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>dis[i][j];
        }
    }
    vector<int> inf(n+1),vis(n+1,0),ans;
    for(int i=1;i<=n;i++) cin>>inf[i];
    for(int i=n;i>=1;i--){
        int node=inf[i];
        vis[node]=1;
        for(int j=1;j<=n;j++){
            for(int k=1;k<=n;k++){
                dis[j][k]=min(dis[j][k],dis[j][node]+dis[node][k]);
            }
        }
        int mi=1e18;
        for(int j=1;j<=n;j++){
            if(vis[j]){
                for(int k=1;k<=n;k++){
                    if(vis[k]){
                        mi=min(mi,dis[j][k]);
                    }
                }
            }
        }
        ans.push_back(mi);
    }
    reverse(ans.begin(),ans.end());
    for(auto t:ans) cout<<t<<' ';
}
/*

*/
signed main() 
{
    ios::sync_with_stdio(0); cin.tie(0);
    int t=1; //cin>>t;
    while(t--){
        solve();
    }
}
