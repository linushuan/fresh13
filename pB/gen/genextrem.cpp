#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = 2e5, k = 100;
	cout << n << ' ' << k << '\n';
	cout << string(n, char('a' + atoi(argv[1]))) << '\n';
	int q = 2e5;
	cout << q << '\n';
	for(int i = 1; i <= 1e5; i++) {
		cout << i << ' ' << n << '\n';
		cout << 1 << ' ' << n-i << '\n';
	}
}
