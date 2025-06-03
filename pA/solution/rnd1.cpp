#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
mt19937 rng(time(NULL) + 8723);
pii operator+(const pii &a, const pii &b)
{return {a.first + b.first, a.second + b.second};}
pii operator-(const pii &a, const pii &b)
{return {a.first - b.first, a.second - b.second};}
class Vector {
public:
	static int sign(int a)
	{return a > 0 ? 1 : a < 0 ? -1 : 0;}
	static int dot(const pii &a, const pii &b)
	{return a.first*b.first + a.second*b.second;}
	static int cross(const pii &a, const pii &b)
	{return a.first*b.second - a.second*b.first;}
	static int ori(const pii &a, const pii &b, const pii &c)
	{return sign(cross(b-a, c-a));}
	static bool parallel(const pii &a, const pii &b, const pii &c)
	{return sign(cross(a-c,b-c))==0;}
	static bool collinear(const pii &a, const pii &b, const pii &c) {
		if(!parallel(a,b,c)) return false;
		return sign(dot(a-c, b-c)) <= 0;
	}
	static bool line_intersect(const pii &a, const pii &b, const pii &c, const pii &d) {
		int abc = ori(a, b, c);
		int abd = ori(a, b, d);
		int cda = ori(c, d, a);
		int cdb = ori(c, d, b);
		if(collinear(a, b, c) || collinear(a, b, d) 
			|| collinear(c, d, a) || collinear(c, d, b))
			return true;
		return abc*abd < 0 && cda*cdb < 0;
	}
};
signed main() {
	ios::sync_with_stdio(false), cin.tie(0);
	int m; cin >> m;
	vector<pii> a(m);
	int mx = 0, my = 0;
	for(auto &[c, d] : a) cin >> c >> d, mx = max(mx, abs(c)), my = max(my, abs(d));
	int n; cin >> n;
	vector<pii> b(n);
	for(auto &[c, d] : b) cin >> c >> d, mx = max(mx, abs(c)), my = max(my, abs(d));
	bool ok = false;
	mx++, my++;
	int t = 1e6;
	while(t--) {
		int x = rng()%(2*mx)-mx, y = rng()%(my*2)-my;
		bool ok2 = true;
		{
			int now = 0;
			for(int i = 0; i < m; i++) {
				int tmp = Vector::ori(a[i], a[(i+1)%m], (pii){x, y}); 
                if(now == 1 && tmp == -1 || now == -1 && tmp == 1) {ok2 = false; break;}
                if(tmp) now = tmp;
			}
		}
		{
			int now = 0;
			for(int i = 0; i < n; i++) {
				int tmp = Vector::ori(b[i], b[(i+1)%n], (pii){x, y}); 
                if(now == 1 && tmp == -1 || now == -1 && tmp == 1) {ok2 = false; break;}
                if(tmp) now = tmp;
			}
		}
		ok |= ok2;
	}
	cout << (ok ? "Yes\n" : "No\n");
}