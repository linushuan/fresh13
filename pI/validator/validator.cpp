#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;
#define INF 1e9

int main() {
    registerValidation();
    const int N = inf.readInt(1, 500, "N");
    ensuref(N>=1 and N<=500);
    inf.readEoln();
    vector<vector<int>> a(N, vector<int>(N));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            a[i][j] = inf.readInt(-1000000000, 1000000000);
            if(i==j) ensuref(a[i][j]==0);
            else ensuref(a[i][j]>=-INF and a[i][j]<=INF);
            if (j < N - 1) inf.readSpace();
        }
        inf.readEoln();
    }
    inf.readEof();
}
