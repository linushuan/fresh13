#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]){
    registerGen(argc, argv, 1);
    int N = atoi(argv[1]);
    int Q = atoi(argv[2]);
    if(N < 1) N = 1;
    int main_len = 63;
    if(N < main_len) main_len = N;
    int extra = N - main_len;
    cout << N << "\n";
    for(int i = 1; i < main_len; i++){
        cout << i << " " << i+1 << "\n";
    }
    int attach = main_len / 2;
    for(int i = main_len+1; i <= N; i++){
        cout << attach << " " << i << "\n";
    }
    vector<long long> w(N+1, 0LL);
    for(int i = 1; i <= main_len; i++){
        w[i] = (i-1 < 63 ? (1LL << (i-1)) : 1LL);
    }
    long long common = (1LL << 30);
    for(int i = main_len+1; i <= N; i++){
        w[i] = common;
    }
    for(int i = 1; i <= N; i++){
        cout << w[i] << (i==N? "\n":" ");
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