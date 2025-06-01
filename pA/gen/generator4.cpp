#include "jngen.h"
#include<bits/stdc++.h>
using namespace std;
const int maxn=1e9, minn=-1e9;
int num=5000;
int main(int argc, char* argv[])
{
	registerGen(argc, argv, 1);
	//int m=3, n=3;
	int m=rnd.next(3, num);
	int n=rnd.next(3, num);
	Polygon poly1 = rndg.convexPolygon(m, minn, minn, maxn, maxn);
	Polygon poly2 = rndg.convexPolygon(n, minn, minn, maxn, maxn);
	cout<<poly1.printN()<<endl;
	cout<<poly2.printN()<<endl;
	return 0;
}
