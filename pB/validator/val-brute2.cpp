#include "testlib.h"
#include <bits/stdc++.h>
using namespace std;
const int MAXN = 10000;
const int MAXQ = 10;
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	int n = inf.readInt(1, MAXN, "n");
	inf.readSpace();
	inf.readInt(1, 100, "k");
	inf.readEoln();
	string s = inf.readString();
	for(auto &d : s) ensure(islower(d));
	ensure((int)s.size() == n);
	int q = inf.readInt(1, MAXQ, "q");
	inf.readEoln();
	while(q--) {
		int l = inf.readInt(1, n, "l");
		inf.readSpace();
		int r = inf.readInt(1, n, "r");
		inf.readEoln();
		ensure(l <= r);
	}
	inf.readEof();
}
