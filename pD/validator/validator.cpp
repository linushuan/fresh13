#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;

int main() {
    registerValidation();

    const int N = inf.readInt(1, 100000, "N");
    inf.readSpace();
    const int Q = inf.readInt(1, 100000, "Q");
    inf.readSpace();
    const int K = inf.readInt(1, N, "K");
    inf.readEoln();

    for (int i = 0; i < N; ++i) {
        int l = inf.readInt(1, 1000000000, format("l[%d]", i + 1));
        inf.readSpace();
        int r = inf.readInt(l, 1000000000, format("r[%d]", i + 1));
        inf.readSpace();
        ensuref(l<=r);
        int w = inf.readInt(-1000000000, 1000000000, format("w[%d]", i + 1));
        inf.readEoln();
    }

    for (int i = 0; i < Q; ++i) {
        inf.readInt(1, 1000000000, format("x[%d]", i + 1));
        if (i + 1 < Q) inf.readSpace();
    }
    inf.readEoln();
    inf.readEof();
}
