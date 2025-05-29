#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) 
{
    registerGen(argc, argv, 1);
    int n = rnd.next(1, atoi(argv[1]));
    int sz = 1e9;
    for(int i=0;i<n;i++){
        cout<<rnd.next(-sz,sz)<<' ';
    }
}
