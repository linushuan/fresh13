#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = 500;
	int k = 100;
	cout << n << ' ' << k << '\n';
	cout << string(n, argv[1][0]);
	cout << '\n';
	int q = 200000;
	cout << q << '\n';
	while(q--) {
		int l = rnd.next(1, n);
		int r = rnd.next(1, n);
		if(l > r) swap(l, r);
		cout << l << ' ' << r << '\n';
	}
}
