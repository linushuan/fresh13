#include "jngen.h"
#include<bits/stdc++.h>
using namespace std;
const int maxn=1e9, minn=-1e9;
int num=5000;
int main(int argc, char* argv[])
{
	registerGen(argc, argv, 1);
	int m=4, n=4;
  cout<<4<<endl;
  int x1=rnd.next(minn, maxn-1);
  int x2=rnd.next(x1+1, maxn);
  int y1=rnd.next(minn, maxn-1);
  int y2=rnd.next(y1+1, maxn);
  cout<<x1<<' '<<y1<<endl;
  cout<<x1<<' '<<y2<<endl;
  cout<<x2<<' '<<y2<<endl;
  cout<<x2<<' '<<y1<<endl;
  cout<<4<<endl;
  int x11=rnd.next(minn, maxn-1);
  int x21=rnd.next(x1+1, maxn);
  int y11=rnd.next(minn, maxn-1);
  int y21=rnd.next(y1+1, maxn);
  cout<<x11<<' '<<y11<<endl;
  cout<<x11<<' '<<y21<<endl;
  cout<<x21<<' '<<y21<<endl;
  cout<<x21<<' '<<y11<<endl;
	return 0;
}
