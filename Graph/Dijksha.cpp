// editor2
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int INF = INT_MAX;

void dijkstra(int n,int m,vector<vector<int>>& graph,int s) {
    
    vector<int> dist(n, INF);
    vector<bool> visited(n, false);
    
    dist[s] = 0;
    
    for(int itr=0;itr<n-1;itr++) {
        int u = -1;
        
        for(int i=0;i<n;i++)
        {
            if(!visited[i] && (u == -1 || dist[i] < dist[u]))
                u = i;
        }
    
        if(dist[u] == INF)
            break;
    
    visited[u] = true;

    for(int v=0;v<n;v++) {
        if(graph[u][v] != INF && !visited[v] && (dist[u] +graph[u][v] < dist[v]))
            dist[v] = dist[u] + graph[u][v];
    }
    }
    
    for(int v : dist) {
        if(v != INF)
            cout << v << endl;
    }
    
}
int main()
{
    int n,m,u,v,w,s;
    cin >> n >> m;
    if(n < 0)
    {
        cout << "Invalid input";
        return 0;
    }
    vector<vector<int>> graph(n,vector<int>(n,INF));
    for(int itr=1;itr<=m;itr++) {
        cin  >> u >> v >> w;
        graph[u][v] = w;
    }
    cin >> s;
    dijkstra(n,m,graph,s);
}