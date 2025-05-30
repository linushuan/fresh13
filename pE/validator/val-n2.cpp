#include "testlib.h"
#include<bits/stdc++.h>

int main() 
{
    registerValidation();
    int N = inf.readInt(1,100, "N");
    ensuref(N>=1 and N<=2000);
    inf.readEoln();
    for (int i = 0; i < N; ++i) {
        inf.readInt(-1000000000, 1000000000, format("a[%d]", i + 1));
        if (i < N - 1) {
            inf.readSpace();
        } 
        else {
            inf.readEoln();
        }
    }
    inf.readEof();
}
