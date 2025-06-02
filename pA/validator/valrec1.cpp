#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;
int main(int argc, char* argv[])
{
	registerValidation(argc, argv);
	int m=inf.readInt(4, 4, "m");
	inf.readEoln();
	for(int i=1;i<=m;i++)
	{
	    inf.readInt(-1000, 1000);
	    inf.readSpace();
	    inf.readInt(-1000, 1000);
	    inf.readEoln();
	}
	int n=inf.readInt(4, 4, "n");
	inf.readEoln();
	for(int i=1;i<=n;i++)
	{
	    inf.readInt(-1000, 1000);
	    inf.readSpace();
	    inf.readInt(-1000, 1000);
	    inf.readEoln();
	}
	inf.readEof();
	return 0;
}
