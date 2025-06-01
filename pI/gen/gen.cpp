#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
static const int INF = 1000000000;

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n = rnd.next(1, atoi(argv[1]));
    cout << n << '\n';
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) {
                cout << 0;
            } else {
                cout << rnd.next(-INF, INF);
            }
            if (j < n) {
                cout << ' ';
            }
        }
        cout << '\n';
    }
    vector<int> q(n+1);
    for (int i = 1; i <= n; i++) {
        q[i] = i;
    }
    for (int it = 0; it < 10000; it++) {
        int a = rnd.next(1, n), b = rnd.next(1, n);
        if (a != b) 
            swap(q[a], q[b]);
    }
    for (int i = 1; i <= n; i++) {
        cout << q[i];
        if (i < n) {
            cout << ' ';
        }
    }
    cout << '\n';
    return 0;
}
