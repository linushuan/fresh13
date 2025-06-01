#include<bits/stdc++.h>
using namespace std;
//int p1[5005][2], p2[5005][2];
#define int long long
const int maxn=1e9+5;
vector<pair<int, int>> p1, p2;

pair<int, int> vec(pair<int, int> a, pair<int, int> b)
{
	return make_pair(b.first-a.first, b.second-a.second);
}
int cross(pair<int, int> a, pair<int, int> b)
{
	int x=a.first*b.second-a.second*b.first;
	if(x>0) return 1;
	else if(x==0) return 0;
	else return -1;
}
int dot(pair<int, int> a, pair<int, int> b)
{
	int x=a.first*b.first+a.second*b.second;
	if(x>0) return 1;
	else return 0;
}
bool on_seg(pair<int, int> a, pair<int, int> b, pair<int, int> c, pair<int, int> d)
{
    if(cross(vec(a, b), vec(b, c))==0&&dot(vec(a, c), vec(b, c))==0) return true;
    if(cross(vec(a, b), vec(b, d))==0&&dot(vec(a, d), vec(b, d))==0) return true;
    if(cross(vec(c, d), vec(d, a))==0&&dot(vec(c, a), vec(d, a))==0) return true;
    if(cross(vec(c, d), vec(d, b))==0&&dot(vec(c, b), vec(d, b))==0) return true;
    return false;
}
bool seg_cross(pair<int, int> a, pair<int, int> b, pair<int, int> c, pair<int, int> d)
{
    if(cross(vec(a, b), vec(a, c))*cross(vec(a, b), vec(a, d))==-1&&cross(vec(c, d), vec(c, a))*cross(vec(c, d), vec(c, b))==-1) return true;
    return false;
    
}

signed main()
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	bool ans=0;
	int m, n;
	cin>>m;
	for(int i=0;i<m;i++)
	{
		int x, y;
		cin>>x>>y;
		p1.push_back(make_pair(x, y));
	}
	cin>>n;
	for(int i=0;i<n;i++)
	{
		int x, y;
		cin>>x>>y;
		p2.push_back(make_pair(x, y));
	}
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			if(seg_cross(p1[i%m], p1[(i+1)%m], p2[j%n], p2[(j+1)%n])||on_seg(p1[i%m], p1[(i+1)%m], p2[j%n], p2[(j+1)%n])) ans=1;
		}
	}
	int bb=0, bb1=0;
	for(int i=0;i<m;i++)
	{
		pair<int, int> v1;
		v1=make_pair(maxn, p1[i].second+1);
		//cout<<v1.first<<' '<<v1.second<<endl;
		bb=0;
		for(int j=0;j<n;j++)
		{
			if(seg_cross(p1[i%m], v1, p2[j%n], p2[(j+1)%n])||on_seg(p1[i%m], v1, p2[j%n], p2[(j+1)%n]))
			{
				bb++;
				//cout<<i<<' '<<j<<endl;
			}
		}
		//cout<<bb<<endl;
		if(bb%2) bb1++;
	}
	if(bb1==m) ans=1;
	bb1=0;
	
	for(int i=0;i<n;i++)
	{
		pair<int, int> v1;
		v1=make_pair(maxn, p2[i].second+1);
		//cout<<v1.first<<' '<<v1.second<<endl;
		bb=0;
		for(int j=0;j<m;j++)
		{
			if(seg_cross(p2[i%n], v1, p1[j%m], p1[(j+1)%m])||on_seg(p2[i%n], v1, p1[j%m], p1[(j+1)%m])) bb++;
		}
		if(bb%2) bb1++;
	}
	if(bb1==n) ans=1;
	
	if(ans==1) cout<<"Yes"<<endl;
	else cout<<"No"<<endl;
	return 0;
}
