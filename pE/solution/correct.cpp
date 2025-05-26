#include<bits/stdc++.h>
using namespace std;
#define int long long 

signed main()
{
    int n; cin>>n;
    vector<int> inf(n+1),sum(n+1);
    for(int i=1;i<=n;i++){
        cin>>inf[i];
        sum[i]=sum[i-1]+inf[i];
    }
    int mi=0,ans=-1e18;
    for(int i=1;i<=n;i++){
        ans=max(ans,sum[i]-mi);
        mi=min(mi,sum[i]);
    }
    cout<<ans<<'\n';
}
