#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
static const int    MAX_N = 100000;
static const int    MAX_Q = 100000;
static const long long INF = 1000000000LL;

int main() 
{
    registerValidation();
    int N = inf.readInt(1, MAX_N, "N");
    inf.readSpace();
    int Q = inf.readInt(1, MAX_N , "Q");
    inf.readSpace();
    int K = inf.readInt(1, N, "K"); 
    inf.readEoln();
    for (int i = 0; i < N; i++) {
        long long l = inf.readInt(1, 1000, format("l[%d]", i+1));
        inf.readSpace();
        long long r = inf.readInt(l, 1000, format("r[%d]", i+1));
        ensure(l<=r);
        ensure(l<=1000 and l>=1);
        ensure(r<=1000 and r>=1);
        inf.readSpace();
        long long w = inf.readInt(-INF, INF, format("w[%d]", i+1));
        inf.readEoln();
    }
    for (int i = 0; i < Q; i++) {
        long long x = inf.readInt(1, INF, format("x[%d]", i+1));
        if (i + 1 < Q) {
            inf.readSpace();
        }
    }
    inf.readEoln();
    inf.readEof();
    return 0;
}
