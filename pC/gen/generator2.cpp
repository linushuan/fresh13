#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;
const int maxn=1e9, minn=-1e9;
string generate_string(int length) {
    const string chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string result;
    
    for (int i = 0; i < length; ++i) {
        int l=rnd.next(0, 51);
        result += chars[l];
    }
 
    return result;
}
string ans1(int length)
{
	const string chars = "01";
    string result;
    
    for (int i = 0; i < length; ++i) {
        int l=rnd.next(0, 1);
        result += chars[l];
    }
    
    return result;
}

int main(int argc, char* argv[])
{
	registerGen(argc, argv, 1);
	int n=rnd.next(1, 20);
	int q=rnd.next(1, 200000);
	cout<<n<<' '<<q<<endl;
	for(int i=1;i<=(1<<n);i++)
	{
		int l=rnd.next(1, 10);
		cout<<generate_string(l)<<"\n";
	}
	for(int i=1;i<=q;i++)
	{
		cout<<ans1(n)<<"\n";
	}
	return 0;
}
