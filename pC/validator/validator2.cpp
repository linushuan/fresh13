#include "testlib.h"
#include<bits/stdc++.h>
using namespace std;
int n, q;
void validate_string(string str) {
    // 檢查字串是否只包含大小寫字母和空格
    for (char c : str) {
        ensuref((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c == ' '), 
                "String contains invalid character: %c", c);
    }
 
    // 檢查字串的長度是否符合題目要求
    ensuref(str.size() <= 10, "String is too long: %d", (int)str.size());
}
void validate_query(string str) {
    // 檢查字串是否只包含大小寫字母和空格
    for (char c : str) {
        ensuref((c == '0' || c == '1'), "Query contains invalid character: %c", c);
    }
 
    // 檢查字串的長度是否符合題目要求
    ensuref(str.size() == n, "Query is too long or too short: %d", (int)str.size());
}
int main(int argc, char* argv[])
{
	registerValidation(argc, argv);
	inf.readInt(1, 20, "n");
	inf.readSpace();
	inf.readInt(1, 200000, "q");
	inf.readEoln();
	for(int i=1;i<=(1<<n);i++)
	{
	    	string s = inf.readLine();
    		validate_string(s);
		inf.readEoln();
	}
	for(int i=1;i<=q;i++)
	{
		string s = inf.readLine();
    		validate_query(s);
		inf.readEoln();
	}
	inf.readEof();
	return 0;
}

