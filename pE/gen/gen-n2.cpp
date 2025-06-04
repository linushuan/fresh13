#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
static const int MAX_X = (1LL<<32);

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n = rnd.next(4000,5000);
    cout << n << '\n';
    for (int i = 1; i <= n; i++) {
        int x = rnd.next(1, MAX_X);
        cout << x;
        if (i < n) 
            cout << ' ';
    }
    cout << '\n';
    return 0;
}
