#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]){
    registerGen(argc, argv, 1);
    int N = atoi(argv[1]);
    int Q = atoi(argv[2]);
    cout << N << "\n";
    for(int i = 1; i < N; i++){
        cout << i << " " << i+1 << "\n";
    }
    for(int i = 1; i <= N; i++){
        cout << 1LL << (i==N? "\n":" ");
    }
    cout << Q << "\n";
    for(int i = 0; i < Q; i++){
        cout << 1 << " " << N << "\n";
    }
    return 0;
}