#include<iostream>
#include<vector>
using namespace std;

bool check(int r,int c,int N,vector<vector<int>>& matrix,vector<vector<bool>>& visited)
{
    if(r>=0 && r<N && c>=0 && c<N && matrix[r][c] == 1 && !visited[r][c])
        return 1;
    return 0;
}
void fun(int r,int c,int N,vector<vector<int>>& matrix,vector<vector<bool>>& visited,vector<string>& ans,string str)
{
    if(r==N-1 && c==N-1) {
        ans.push_back(str);
        return;
    }
    visited[r][c] = true;
    
    //Down
    if(check(r+1,c,N,matrix,visited))
    {
        fun(r+1,c,N,matrix,visited,ans,str+"D");
    }
    
    //Up
    if(check(r-1,c,N,matrix,visited))
    {
        fun(r-1,c,N,matrix,visited,ans,str+"U");
    }
    
    //Left
    if(check(r,c-1,N,matrix,visited))
    {
        fun(r,c-1,N,matrix,visited,ans,str+"L");
    }
    
    //Right
    if(check(r,c+1,N,matrix,visited))
    {
        fun(r,c+1,N,matrix,visited,ans,str+"R");
    }
    
    visited[r][c] = false;
    
}
int main()
{
    int N,row,col;
    cin >> N;
    if(N <= 0) {
        cout << "Invalid input";
        return 0;
    }
    vector<vector<int>> matrix(N,vector<int>(N));
    vector<vector<bool>> visited(N,vector<bool>(N,false));
    vector<string> ans;
    for(row =0;row<N;row++)
    {
        for(col=0;col<N;col++)
            cin >> matrix[row][col];
    }
    fun(0,0,N,matrix,visited,ans,"");
    if(ans.empty()) {
        cout << "No solution exists";
        return 0;
    }
    for(string s: ans)
        cout << s << endl;
    return 0;
}
