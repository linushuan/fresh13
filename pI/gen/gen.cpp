#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
#define INF 1000'000'000

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n = rnd.next(1, atoi(argv[1]));
    cout<<n<<'\n';
    vector<vector<int>> a(n+1,vector<int>(n+1));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j) cout<<0<<' ';
            else cout<<rnd.next(-INF,INF)<<' ';   
        }
        cout<<'\n';
    }
    vector<int> q(n+1);
    for(int i=1;i<=n;i++) q[i]=i;
    for(int i=0;i<10000;i++){
        int a=rnd.next(1,n),b=rnd.next(1,n);
        if(a!=b) swap(q[a],q[b]);
    }
    for(int i=1;i<=n;i++){
        cout<<q[i]<<' ';
    }
    cout<<'\n';
}   
