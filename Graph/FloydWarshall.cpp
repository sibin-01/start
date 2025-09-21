// editor4
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int INF = INT_MAX;
int main()
{
    int V,T,i,j,k,cnt=0;
    cin  >> V >> T;
    if(V < 0) {
        cout << "Invalid input";
        return 0;
    }
    vector<vector<int>> mat(V, vector<int>(V));
    for(i=0;i<V;i++){
        for(j=0;j<V;j++) {
            cin >> mat[i][j];
            if(i != j && mat[i][j] == 0)
                mat[i][j] =INF;
        }
    }
    for(k=0;k<V;k++) {
        for(i=0;i<V;i++) {
            for(j =0;j<V;j++) {
                if(mat[i][k] != INF && mat[k][j] != INF && mat[i][k]+mat[k][j] < mat[i][j])
                    mat[i][j] = mat[i][k]+mat[k][j];
            }
        }
    }
    for(i=0;i<V;i++){
        for(j=0;j<V;j++) {
            if(i != j && mat[i][j] <= T)
                cnt++;
        }
    }
    cout << cnt;
}