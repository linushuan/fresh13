#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int, int>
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
	for(auto &[c, d] : a) cin >> c >> d;
	int n; cin >> n;
	vector<pii> b(n);
	for(auto &[c, d] : b) cin >> c >> d;
	bool ok = false;
	for(int i = 0; i < m; i++)
		for(int j = 0; j < n; j++)
			ok |= Vector::line_intersect(a[i], a[(i+1)%m], b[j], b[(j+1)%n]);
	for(int t = 0; t < 2; t++) {
		for(int i = 0; i < m; i++) {
			bool ok2 = true;
			int now = 0;
			for(int j = 0; j < n; j++) {
				int tmp = Vector::ori(b[j], b[(j+1)%n], a[i]);
				if(now == 1 && tmp == -1 || now == -1 && tmp == 1) ok2 = false;
				if(tmp) now = tmp;
			}
			ok |= ok2;
		}
		swap(n, m); swap(a, b);
	}
	cout << (ok ? "Yes\n" : "No\n");
}