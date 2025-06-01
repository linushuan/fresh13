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
	int k=rnd.next(1, 6);
	if(k==1||k==2||k==3)
	{
		Polygon poly1 = rndg.convexPolygon(m, minn, minn, maxn, maxn);
		Polygon poly2 = rndg.convexPolygon(n, minn, minn, maxn, maxn);
		cout<<poly1.printN()<<endl;
		cout<<poly2.printN()<<endl;
	}
	else if(k==4)
	{
		int x=rnd.next(minn+100000, maxn-100000);
		Polygon poly1 = rndg.convexPolygon(m, minn, minn, x, maxn);
		Polygon poly2 = rndg.convexPolygon(n, x, minn, maxn, maxn);
		int y=rnd.next(1, 2);
		if(y==1)
		{
			cout<<poly1.printN()<<endl;
			cout<<poly2.printN()<<endl;
		}
		else
		{
			cout<<poly2.printN()<<endl;
			cout<<poly1.printN()<<endl;
		}
	}
	else if(k==5)
	{
		int x=rnd.next(minn+100000, maxn-100000);
		Polygon poly1 = rndg.convexPolygon(m, minn, minn, maxn, x);
		Polygon poly2 = rndg.convexPolygon(n, minn, x, maxn, maxn);
		int y=rnd.next(1, 2);
		if(y==1)
		{
			cout<<poly1.printN()<<endl;
			cout<<poly2.printN()<<endl;
		}
		else
		{
			cout<<poly2.printN()<<endl;
			cout<<poly1.printN()<<endl;
		}
	}
	else
	{
		int x=rnd.next(100000, maxn-100000);
		Polygon poly1 = rndg.convexPolygon(m, -x, -x, x, x);
		Polygon poly2 = rndg.convexPolygon(n, minn, minn, maxn, maxn);
		int y=rnd.next(1, 2);
		if(y==1)
		{
			cout<<poly1.printN()<<endl;
			cout<<poly2.printN()<<endl;
		}
		else
		{
			cout<<poly2.printN()<<endl;
			cout<<poly1.printN()<<endl;
		}
	}
	return 0;
}
