#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;
#define INF 1e9

int main() {
    registerValidation();
    const int N = inf.readInt(1, 500, "N");
    ensure(N>=1 and N<=500);
    inf.readEoln();
    set<int> vis;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            int t = inf.readInt(-1000000000, 1000000000,"t");
            vis.insert(t);
            ensure((int)vis.size()==1);
            if(i==j) ensure(t==0);
            else ensure(t==1);
            if (j < N - 1) inf.readSpace();
        }
        inf.readEoln();
    }
    inf.readEof();
    set<int> vis;
    for(int i=0;i<N;i++){
        int t = inf.readInt(1,N,"t");
        inf.readSpace();
        vis.insert(t);
    }
    ensure((int)vis.size()==N);
}
