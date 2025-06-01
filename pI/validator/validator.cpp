#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
static const int INF = 1000000000;

int main() {
    registerValidation();
    int N = inf.readInt(1, 500, "N");
    inf.readEoln();
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int t = inf.readInt(-INF, INF, format("a[%d][%d]", i+1, j+1));
            if (i == j) {
                ensure(t == 0);
            }
            if (j < N - 1) {
                inf.readSpace();
            }
        }
        inf.readEoln();
    }
    vector<bool> seen(N+1, false);
    for (int i = 0; i < N; i++) {
        int b = inf.readInt(1, N, format("b[%d]", i+1));
        ensure(!seen[b]);
        seen[b] = true;
        if (i < N - 1) {
            inf.readSpace();
        }
    }
    inf.readEoln();
    inf.readEof();
    return 0;
}
