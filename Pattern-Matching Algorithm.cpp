#include<iostream>
using namespace std;
int main(){
    string text,pattern,str="!@#$%^&*(),.;";
    cin >> text >> pattern;
    int len1,len2,j,i;
    len1=text.length();
    for(len2=0;pattern[len2];len2++);
    if(text.find_first_of(str) != string::npos){
        cout << "Invalid input";
        return 0;
    }
    for(i=0;i<=len1-len2;i++)
    {
        for(j=0;j<len2;j++){
            if(text[i+j] != pattern[j])
            break;
        }
        if(j == len2)
        {
            cout << i << endl;
        }
    }
    return 0;
}