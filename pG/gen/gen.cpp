#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = atoi(argv[1]);
	cout << n << '\n';
	vector<int> tmp(n);
	iota(tmp.begin(), tmp.end(), 1);
	shuffle(tmp.begin(), tmp.end());
	vector<int> p{tmp.front()};
	vector<pair<int, int> > e;
	for(int i = 1; i < n; i++) {
		int a = tmp[i], b = tmp[rnd.next(0, i-1)];
		if(rnd.next(0, 1)) swap(a, b);
		e.push_back({a, b});
	}
	for(auto &[a, b] : e) cout << a << ' ' << b << '\n';
	for(int i = 0; i < n; i++) cout << rnd.next(1LL, 9223372036854775807LL) << " \n"[i==n-1];
	int q = atoi(argv[2]);
	cout << q << '\n';
	while(q--) {
		int l = rnd.next(1, n), r = rnd.next(1, n);
		while(l == r) l = rnd.next(1, n), r = rnd.next(1, n);
		if(l > r) swap(l, r);
		cout << l << ' ' << r << '\n';
	}
}
