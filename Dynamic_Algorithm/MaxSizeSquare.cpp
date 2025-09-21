#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int maxSizeSquare(int i,int j,vector<vector<int>>& mat,int& ans) {
    if(i<0 || j<0 || i== mat.size() || j == mat.size()) {
        return 0;
    }
    
    int right = maxSizeSquare(i,j+1,mat,ans);
    int down = maxSizeSquare(i+1,j,mat,ans);
    int diag = maxSizeSquare(i+1,j+1,mat,ans);
    
    if(mat[i][j] == 0) {
        return 0;
    }
    int val= 1+min({right,down,diag});
    
    ans = max(ans,val);
    return val;
}

int main() {
    vector<vector<int>> mat={
        {0,1,1,0,1},
        {1,1,0,1,0},
        {0,1,1,1,0},
        {1,1,1,1,0},
        {1,1,1,1,1}
    };
    int ans=0;
    maxSizeSquare(0,0,mat,ans);
    cout << ans;
    return 0;
}
