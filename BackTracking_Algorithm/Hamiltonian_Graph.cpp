#include<iostream>
#include<vector>
using namespace std;

bool check(vector<vector<int>> &graph,vector<int>& visited,int pos,int v) {
    if(graph[visited[pos-1]][v] == 0)
        return false;
        
    for(int i=0;i<pos;i++) {
        if(visited[i] == v)
            return false;
    }
    
    return true;
}
bool fun(vector<vector<int>> &graph,vector<int>& visited,int pos) {
    
    if(pos == graph.size()) {
        return (graph[visited[pos-1]][visited[0]] == 1);
    }
    
    for(int v=1;v<graph.size();v++) {
        if(check(graph,visited,pos,v)) {
            visited[pos] = v;
            if(fun(graph, visited, pos+1))
                return true;
            visited[pos] = -1;
        }
    }
    return false;
}
int main()
{
    int N,row,col;
    cin >> N;
    if(N <= 0) {
        cout << "Invalid input";
        return 0;
    }
    vector<vector<int>> graph(N, vector<int>(N));
    vector<int> visited(N, -1);
    for(row=0;row<N;row++)
        for(col = 0;col<N;col++)
            cin >> graph[row][col]; 
    visited[0] = 0;
    if(fun(graph, visited, 1))
        cout << "True";
    else
        cout << "False";
    return 0;
}