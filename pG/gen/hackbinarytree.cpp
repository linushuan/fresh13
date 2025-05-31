#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]){
    registerGen(argc, argv, 1);
    int N = atoi(argv[1]);
    int Q = atoi(argv[2]);
    if(N < 1) N = 1;
    cout << N << "\n";
    for(int i = 2; i <= N; i++){
        cout << (i/2) << " " << i << "\n";
    }
    int h = floor(log2(max(1, N))) + 1;
    vector<long long> w(N+1);
    for(int i = 1; i <= N; i++){
        int depth = floor(log2(i)) + 1;
        int power = h - depth + 1;
        if(power < 0) power = 0;
        w[i] = (1LL << power);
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