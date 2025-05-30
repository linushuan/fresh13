#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = 10000, k = 100;
	cout << n << ' ' << k << '\n';
	cout << string(n, argv[1][0]) << '\n';
	int q = 10;
	cout << q << '\n';
	for(int i = 1; i <= 5; i++) {
		cout << i << ' ' << n << '\n';
		cout << 1 << ' ' << n-i << '\n';
	}
}
