#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = atoi(argv[1]);
	int k = atoi(argv[2]);
	cout << n << ' ' << k << '\n';
	for(int i = 0; i < n; i++)
		cout << char('a' + rnd.next(5, 8));
	cout << '\n';
	int q = atoi(argv[3]);
	cout << q << '\n';
	while(q--) {
		int l = rnd.next(1, n);
		int r = rnd.next(1, n);
		if(l > r) swap(l, r);
		cout << l << ' ' << r << '\n';
	}
}
