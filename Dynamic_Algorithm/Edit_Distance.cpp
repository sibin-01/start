#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    
    string str1,str2;
    cin>>str1>>str2;
    int len1=str1.length();
    int len2=str2.length();
    int row,col;
    int mat[len1+1][len2+1];
    for(row=0;row<=len1;row++){
        for(col=0;col<=len2;col++){
           if(row == 0){
               mat[row][col] = col;
           }
           else if(col == 0){
               mat[row][col] = row;
           }
           else if(str1[row-1] == str2[col-1]){
               mat[row][col] = mat[row-1][col-1];
           }
           else{
               mat[row][col] = 1+min({mat[row][col-1],mat[row-1][col],mat[row-1][col-1]});
           }
        }
    }
    cout << mat[len1][len2];
    return 0;
}
