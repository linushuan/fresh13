#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]){
    registerGen(argc, argv, 1);
    int N = atoi(argv[1]);
    int Q = atoi(argv[2]);
    if(N < 1) N = 1;
    cout << N << "\n";
    vector<int> tmp(N);
    iota(tmp.begin(), tmp.end(), 1);
    shuffle(tmp.begin(), tmp.end());
    vector<pair<int,int>> edges;
    for(int i = 1; i < N; i++){
        int u = tmp[i];
        int v = tmp[rnd.next(0, i-1)];
        if(rnd.next(0,1)) swap(u, v);
        edges.emplace_back(u, v);
    }
    for(auto &e : edges){
        cout << e.first << " " << e.second << "\n";
    }
    long long hv = (1LL << 42);
    for(int i = 1; i <= N; i++){
        cout << hv << (i==N? "\n":" ");
    }
    cout << Q << "\n";
    for(int i = 0; i < Q; i++){
        int a = rnd.next(1, N);
        int b = rnd.next(1, N);
        while(a == b) b = rnd.next(1, N);
        if(a > b) swap(a, b);
        cout << a << " " << b << "\n";
    }
    return 0;
}