#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;
int main(int argc, char* argv[]) {
	registerTestlibCmd(argc, argv);
	int q = inf.readInt();
	bool ok = true;
	while(q--) {
		int n = inf.readInt();
		int A = ans.readInt();
		if(A == -1) {
			int B = ouf.readInt();
			if(B != -1) {
				ok = false;
				break;
			}
		} else {
            ans.readInt();
            ans.readInt();
			int a = ouf.readInt();
			int b = ouf.readInt();
			int c = ouf.readInt();
			if(1ll*a*a*a + 1ll*b*b*b + 1ll*c*c*c != n) {
				ok = false;
				break;
			}
		}
	}
	quit(ok ? _ok : _wa);
}