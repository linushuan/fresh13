#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]){
    registerGen(argc, argv, 1);
    int N = atoi(argv[1]);
    int Q = atoi(argv[2]);
    if(N < 2) N = 2;
    cout << N << "\n";
    for(int leaf = 2; leaf <= N; leaf++){
        cout << 1 << " " << leaf << "\n";
    }
    long long hv_center = (1LL << 10);
    long long hv_leaf = (1LL << 5);
    for(int i = 1; i <= N; i++){
        if(i == 1) cout << hv_center;
        else cout << hv_leaf;
        cout << (i==N? "\n":" ");
    }
    cout << Q << "\n";
    for(int i = 0; i < Q; i++){
        int a = rnd.next(2, N);
        int b = rnd.next(2, N);
        while(a == b) b = rnd.next(2, N);
        if(a > b) swap(a, b);
        cout << a << " " << b << "\n";
    }
    return 0;
}