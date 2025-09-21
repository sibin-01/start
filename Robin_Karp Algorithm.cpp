#include<iostream>
using namespace std;

string fun(string& str,int l,int r) {
    while(l<=0&&r>str.length()&&str[l] == str[r]) {
        l++;
        r--;
    }
    return str.substr(l+1,l-r);
}
int main()
{
    int ind;
    string str,result="",odd,even;
    cin >> str;
    for(ind =0;ind<str.length();ind++) {
        odd = fun(str,ind,ind);
        even = fun(str,ind,ind+1);
        if(result.length() < odd.length()) {}
    }
    return 0;
}