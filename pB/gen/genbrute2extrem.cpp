#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
signed main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = 10000;
	int k = 100;
	cout << n << ' ' << k << '\n';
	cout << string(n, argv[1][0]);
	cout << '\n';
	int q = 10;
	cout << q << '\n';
	while(q--) {
		cout << "1 " << n << '\n';
	}
}
