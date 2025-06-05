#include<bits/stdc++.h>
using namespace std;

int main() 
{
    int n; cin>>n;
    vector<vector<int>> inf(35,vector<int>(n+1,0));
    for(int i=1;i<=n;i++){
        int t; cin>>t;
        for(int j=0;j<32;j++){
            if(t&(1LL<<j)){
                inf[j][i]=1;
            }
        }
    }
    int ans=0;
    for(int j=0;j<32;j++){
        long long int cnt=0;
        for(int i=1;i<=n;i++){
            if(inf[j][i]){
                cnt+=1LL*i*(n-i+1);
            }
        }
        if(cnt%2==1) ans=(ans+(1LL<<j));
    }
    cout<<ans<<'\n';
}
