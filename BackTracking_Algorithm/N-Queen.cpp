#include<iostream>
using namespace std;

int check(char** mat,int N,int row,int col) {
    int i,j;
    //Vertical
    for(i=row;i>=0;i--)
    {
        if(mat[i][col] == 'Q')
            return 0;
    }
    
    //Left
    for(i=row,j=col;i>=0 && j>=0;i--,j--)
        if(mat[i][j] == 'Q')
            return 0;
    
    //Right
    for(i=row,j=col;i>=0 && j<N;i--,j++)
        if(mat[i][j] == 'Q')
            return 0;
    
    return 1;
}
void display(char ** mat,int N){
    int row,col;
    for(row =0;row<N;row++,cout<<endl)
        for(col=0;col<N;col++)
            cout << mat[row][col] << " ";
    cout << "\n\n";
}

void fun(char** mat,int N,int row) {
    int col;
    if(row == N)
        display(mat,N);
    else {
        for(col=0;col<N;col++) {
            if(check(mat,N,row,col)) {
            mat[row][col] = 'Q';
            fun(mat,N,row+1);
            mat[row][col] = '-'; //Backtracking
            }                
        }
    }
}
int main()
{
    int N,row,col,ind;
    cin >> N;
    char **mat = new char*[N];
    for(ind=0;ind<N;ind++)
        mat[ind] = new char[N];
    for(row=0;col<N;row++)
        for(col=0;col<N;col++)
            mat[row][col] = '-';
    fun(mat,N,0);
    return 0;
}


// #include <iostream>
// #include <vector>
// using namespace std;

// bool isSafe(vector<vector<int>> &board, int row, int col, int n){
//      for (int i = 0; i < row; i++) { // check vertical
//          if(board[i][col]) 
//             return false; 
//         } 
//         for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
//              if (board[i][j]) return false;
//         }
//          for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
//              if (board[i][j]) return false;
//         } 
//     return true; 
// }

// void solveNQueens(vector<vector<int>> &board, int row, int n) { 
//     if (row == n) { 
//         for (const auto &r : board) {
//              for (int val : r) {
//                  cout << val << " "; 
//             } 
//             cout << endl; 
//         } 
//     cout << endl; 
// return; 
// } 
// for (int col = 0; col < n; col++){
//     if (isSafe(board, row, col, n)) {
//          board[row][col] = 1;
//           solveNQueens(board, row + 1, n); 
//           board[row][col] = 0; 
//         }
//      }
// }

// int main() { 
//     int n;
//     cin >> n; 
//     vector<vector<int>> board(n, vector<int>(n, 0)); 
//     solveNQueens(board, 0, n);
//     return 0;
// }