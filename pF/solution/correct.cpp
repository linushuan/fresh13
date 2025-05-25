#include<bits/stdc++.h>
using namespace std;
vector<int> v;
int main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	for(int i=1;i<=1000;i++)
	{
		v.push_back(i*i*i);
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int n;
		cin>>n;
		int k=cbrt(n);
		bool ans=0;
		for(int j=1;j<=k;j++)
		{
			if(ans) break;
			int num=n-j*j*j;
			int l=0, r=999;
			while(l<=r)
			{
				if(v[l]+v[r]==num)
				{
					cout<<j<<' '<<l+1<<' '<<r+1<<endl;
					ans=1;
					break;
				}
				else if(v[l]+v[r]<num) l++;
				else r--;
			}
		}
		if(ans==0) cout<<-1<<endl;
	}
	return 0;
}
