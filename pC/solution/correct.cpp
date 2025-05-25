#include<bits/stdc++.h>
using namespace std;
string s[2000000];
int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int n, q;
	cin>>n>>q;
	for(int i=0;i<(1<<n);i++)
	{
		cin>>s[i];
	}
	for(int i=1;i<=q;i++)
	{
		string k;
		cin>>k;
		int num=0;
		for(int j=0;j<n;j++)
		{
			if(k[j]=='1') num+=(1<<(n-j-1));
		}
		cout<<s[num]<<endl;
	}
	return 0;
}
