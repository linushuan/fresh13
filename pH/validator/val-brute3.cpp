#include "testlib.h"
using namespace std;
const int MAXN = 1e5;
const int MAXQ = 1e5;
int main(int argc, char* argv[]) {
	registerValidation(argc, argv);
	int n = inf.readInt(1, MAXN, "n");
	inf.readSpace();
	inf.readInt(1, 5, "m");
	inf.readEoln();
	for(int i = 0; i < n; i++) {
		inf.readInt(-1000, 1000, "a");
		if(i != n-1) inf.readSpace();
	}
	inf.readEoln();
	for(int i = 0; i < n; i++) {
		inf.readInt(-1000, 1000, "alpha");
		if(i != n-1) inf.readSpace();
	}
	inf.readEoln();
	for(int i = 0; i < n; i++) {
		inf.readInt(-1000, 1000, "beta");
		if(i != n-1) inf.readSpace();
	}
	inf.readEoln();
	int q = inf.readInt(1, MAXQ, "q");
	inf.readEoln();
	int cnt = 0;
	while(q--) {
		int c = inf.readInt(2, 2, "c");
		cnt += (c == 2);
		inf.readSpace();
		if(c == 1) {
			inf.readInt(1, n, "i");
			inf.readSpace();
			inf.readInt(-1000, 1000, "new a");
			inf.readSpace();
			inf.readInt(-1000, 1000, "new beta");
		} else {
			int l = inf.readInt(1, n, "l");
			inf.readSpace();
			int r = inf.readInt(1, n, "r");
			ensure(l <= r);
		}
		inf.readEoln();
	}
	ensure(cnt >= 1);
	inf.readEof();
}
