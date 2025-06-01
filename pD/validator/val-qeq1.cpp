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
    int Q = inf.readInt(1, 1 , "Q");
    int K = inf.readInt(1, N, "K"); 
    ensure(Q==1);
    inf.readEoln();
    for (int i = 0; i < N; i++) {
        long long l = inf.readLong(1, INF, format("l[%d]", i+1));
        inf.readSpace();
        long long r = inf.readLong(l, INF, format("r[%d]", i+1));
        ensure(l<=r);
        inf.readSpace();
        long long w = inf.readLong(-INF, INF, format("w[%d]", i+1));
        inf.readEoln();
    }
    for (int i = 0; i < Q; i++) {
        long long x = inf.readLong(1, INF, format("x[%d]", i+1));
        if (i + 1 < Q) {
            inf.readSpace();
        }
    }
    inf.readEoln();
    inf.readEof();
    return 0;
}
