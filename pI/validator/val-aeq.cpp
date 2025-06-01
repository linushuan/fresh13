#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;
#define INF 1e9

int main() {
    registerValidation();
    const int N = inf.readInt(1, 500, "N");
    ensure(N>=1 and N<=500);
    inf.readEoln();
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            int t = inf.readInt(0,1,"t");
            if(i==j) ensure(t==0);
            else ensure(t==1);         
            if (j < N - 1) inf.readSpace();
        }
        inf.readEoln();
    }
    set<int> q;
    for(int i=0;i<N;i++){
        int t = inf.readInt(1,N,"t");
        inf.readSpace();
        q.insert(t);
    }
    ensure((int)q.size()==N);
    inf.readEoln();
    inf.readEof();
}
