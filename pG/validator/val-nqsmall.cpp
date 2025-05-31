#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2e2;
const long long MAXW = 9223372036854775807;
const int MAXQ = 2e2;
struct DSU{
	int com;
	vector<int> p;
	DSU(int n) : com(n), p(n+1, -1) {}
	int fp(int id) {return p[id] < 0 ? id : p[id] = fp(p[id]);}
	bool same(int a, int b) {return fp(a) == fp(b);}
	void upd(int a, int b) {
		int ar = fp(a), br = fp(b);
		if(ar != br) {
			if(p[ar] > p[br]) swap(ar, br);
			p[ar] += p[br];
			p[br] = ar;
			com--;
		}
	}
};
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	int n = inf.readInt(2, MAXN, "n");
	inf.readEoln();
	DSU dsu(n);
	for(int i = 0; i < n-1; i++) {
		int u = inf.readInt(1, n, "u");
		inf.readSpace();
		int v = inf.readInt(1, n, "v");
		inf.readEoln();
		ensure(u != v);
		ensure(!dsu.same(u, v));
	}
	for(int i = 0; i < n; i++) {
		inf.readLong(1LL, MAXW, "w");
		if(i != n-1) inf.readSpace();
	}
	inf.readEoln();
	int q = inf.readInt(1, MAXQ, "q");
	inf.readEoln();
	while(q--) {
		inf.readInt(1, n, "a");
		inf.readSpace();
		inf.readInt(1, n, "b");
		inf.readEoln();
	}
	inf.readEof();
}
