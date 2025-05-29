#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2e5;
const long long MAXW = 9223372036854775807;
const int MAXQ = 2e5;
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	int n = inf.readInt(1, MAXN, "n");
	inf.readEoln();
	vector<int> in(n+1);
	for(int i = 0; i < n-1; i++) {
		int u = inf.readInt(1, n, "u");
		inf.readSpace();
		int v = inf.readInt(1, n, "v");
		inf.readEoln();
		ensure(u != v);
		in[v]++;
		in[u]++;
	}
	for(int i = 1; i <= n; i++) ensure(in[i]);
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
