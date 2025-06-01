#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]) {
	registerGen(argc, argv, 1);
	int n = atoi(argv[1]), m = atoi(argv[2]);
	cout << n << ' ' << m << '\n';
	for(int t = 0; t < 3; t++) for(int i = 0; i < n; i++)
		cout << rnd.next(-1000, 1000) << " \n"[i==n-1];
	int q = atoi(argv[3]);
	cout << q << '\n';
	while(q--) {
		int c = rnd.next(1, 100);
		if(c != 87) {
			cout << "2 ";
			int k = rnd.next(n/2, n);
			int l = rnd.next(1, n-k+1);
			cout << l << ' ' << l+k-1 << '\n';
		} else {
			cout << "1 ";
			cout << rnd.next(1, n) << ' ' << rnd.next(-1000, 1000) << ' ' << rnd.next(-1000, 1000) << '\n';
		}
	}
}
