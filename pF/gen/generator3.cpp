#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;

int main(int argc, char* argv[])
{
	registerGen(argc, argv, 1);
	int q=rnd.next(1, 200);
	cout<<q<<endl;
	for(int i=1;i<=q;i++)
	{
		int n=rnd.next(1, 1000000000);
		cout<<n<<endl;
	}
	return 0;
}
