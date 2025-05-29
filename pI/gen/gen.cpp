#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
#define INF 1000'000'000

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n = rnd.next(1, atoi(argv[1]));
    cout<<n<<' ';
    vector<vector<int>> a(n+1,vector<int>(n+1));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j) a[i][j]=0;
            else a[i][j]=rnd.next(-INF,INF);   
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<a[i][j]<<" \n"[j==n];
        }
    }
}   
