#include<iostream>
using namespace std;

void fun(string str,int start,int end) {
    char temp;
    int ind;
    if(start == end) {
        cout << str << " ";
    }
    else {
        for(ind =start;ind<=end;ind++) {
            temp = str[start];
            str[start] = str[ind];
            str[ind] = temp;
            fun(str,start+1,end);
            temp = str[start];
            str[start] = str[ind];
            str[ind] = temp;
        }
    }
}
int main()
{
    string str;
    cin >> str;
    fun(str,0,str.length()-1);
    return 0;
}