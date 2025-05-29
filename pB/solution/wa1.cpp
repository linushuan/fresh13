#include <iostream>
using namespace std;
int main() {
    ios::sync_with_stdio(false), cin.tie(0);
    int n, k; cin >> n >> k;
    string s; cin >> s;
    int q; cin >> q;
    while(q--) {
        int l, r; cin >> l >> r;
        cout << r-l+1 << '\n';
    }
}