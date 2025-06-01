#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

static const int INF = 1000;

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n    = rnd.next(1, 100000); 
    int q    = rnd.next(1, 100000);         // Q ≤ 10^5  
    int k    = rnd.next(1, n);         // 1 ≤ K ≤ N
    cout << n << " " << q << " " << k << "\n";
    for (int i = 0; i < n; i++) {
        int l = rnd.next(1, INF);                    // 1 ≤ l_i ≤ 10^3
        int r = rnd.next(l, INF);                    // l_i ≤ r_i ≤ 10^3
        int w = rnd.next(-1000000000, 1000000000);                 // |w_i| ≤ 10^9
        cout << l << " " << r << " " << w << "\n";
    }
    for (int i = 0; i < q; i++) {
        int x = rnd.next(1, INF);             
        cout << x;
        if (i + 1 < q) cout << " ";
    }
    cout << "\n";
    return 0;
}
