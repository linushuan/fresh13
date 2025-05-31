#include <bits/stdc++.h>
using namespace std;
long long aa[3][2];
long long m(long long x)
{
	return x*x*x;
}
int main(int argc, char* argv[]) {
    ifstream input(argv[1]);
    ifstream correct_output(argv[2]);
    ifstream user_output(argv[3]);

    assert(user_output >> aa[0][0]);
    correct_output >> aa[0][1];
    if(correct_output==-1&&user_output==-1) cout<<1.0<<'\n';
    else
    {
    	assert(user_output >> aa[1][0]);
    	correct_output >> aa[1][1];
    	assert(user_output >> aa[2][0]);
    	correct_output >> aa[2][1];
    	if(m(aa[0][0])+m(aa[1][0])+m(aa[2][0])==m(aa[0][1])+m(aa[1][1])+m(aa[2][1])) cout<<1.0<<endl;
    	else cout<<0.0<<endl;
	}

}
