#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = rnd.next(100000, 200000);
	int k = rnd.next(1, 100);
	cout << n << ' ' << k << '\n';
	char a = -1, b = -1;
	for(int i = 0; i < n; i++) {
		char now = char('a' + rnd.next(0, 25));
		while(now == b || now == a) now = char('a' + rnd.next(0, 25));
		cout << now;
		a = b, b = now;
	}
	cout << '\n';
	int q = rnd.next(100000, 200000);
	cout << q << '\n';
	while(q--) {
		int l = rnd.next(1, n);
		int r = rnd.next(1, n);
		if(l > r) swap(l, r);
		cout << l << ' ' << r << '\n';
	}
}
