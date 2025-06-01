#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
const long long X = 1000000000LL;

int main() 
{
    registerValidation();
    int N = inf.readInt(1000,2000, "N");
    inf.readEoln();
    for (int i = 0; i < N; i++) {
        long long x = inf.readLong(-X,X, format("a[%d]", i+1));
        if (i < N - 1) {
            inf.readSpace();
        }
    }
    inf.readEoln();
    inf.readEof();
    return 0;
}
