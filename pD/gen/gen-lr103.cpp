#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
#define INF 1000'000'000

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n = rnd.next(1, atoi(argv[1]));
    int q = rnd.next(1,100000);
    int k = rnd.next(1,n);
    cout<<n<<' '<<q<<' '<<k<<' '<<'\n';
    for(int i=0;i<n;i++){
        int l = rnd.next(1,1000);
        int r = rnd.next(l,1000);
        int w = rnd.next(-INF,INF);
        cout<<l<<' '<<r<<' '<<w<<'\n';
    }
    for(int i=0;i<q;i++){
        int x = rnd.next(1,INF);
        cout<<x<<' ';
    }
}   
