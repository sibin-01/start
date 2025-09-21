#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    string str1,str2;
    cin>>str1>>str2;
    int l1=str1.length();
    int l2=str2.length();
    vector<vector<int>> grid(l1+1,vector<int>(l2+1));
    
    for(int row=1;row<=l1;row++){
        for(int col=1;col<=l2;col++){
           
           if(str1[row-1] == str2[col-1]){
               grid[row][col] = grid[row-1][col-1] + 1;
               
           }
           if(str1[row-1] != str2[col-1]){
               if(grid[row][col-1] > grid[row-1][col])
                   grid[row][col] = grid[row][col-1];
                else
                    grid[row][col] = grid[row-1][col];
           }
            
        }
    }
    
    cout<<grid[l1][l2];
}













//  sir code
// #include <iostream>
// #include<vector>
// using namespace std;
// int main() {
//     int row,col,len1,len2,num;
//     string str1,str2;
//     cin >> str1 >> str2;
//     vector<int> arr;
//     while(cin >> num) {
//         arr.push_back(num);
//         if(num > 100) {
//             cout << "Invalid input";
//             return 0;
//         }
//     }
//         len1 = str1.length();
//         for(len2=0;str2[len2];len2++);
//         if(arr.size() != (len1+len2)) {
//             cout << "Invalid input";
//             return 0;
//         }
//         int mat[len1+1][len2+1];
//         for(row=0;row<=len1;row++) {
//             for(col=0;col<=len2;col++) {
//                 if(row == 0 || col == 0) 
//                     mat[row][col] = 0;
//                 else if(str1[row-1] == str2[col-1])
//                     mat[row][col] = mat[row-1][col-1] + 1;
//                 else
//                     mat[row][col] = max(mat[row-1][col], mat[row][col-1]);
//             }
//         }
//         cout << mat[len1][len2];
//     return 0;
// }