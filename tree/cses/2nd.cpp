#include <bits/stdc++.h>
using namespace std;


pair<int, int> bfs(int i, vector<vector<int>>& adj, int n){
    vector<int> dist(n+1, -1);
    dist[i]=0;
    queue<int> q;
    q.push(i);
    int maxiNode=i;
    while (!q.empty())
    {
        int u=q.front();
        q.pop();
        for(int v:adj[u]){
            if(dist[v]==-1){
                dist[v]=dist[u]+1;
                q.push(v);
                if(dist[maxiNode]<dist[v]){
                    maxiNode=v;
                }
            }
        }   
    }
    return {maxiNode, dist[maxiNode]};
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> adj(n+1);
    for(int i=0; i<n-1; i++){
        int u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    pair<int, int> t1=bfs(1, adj, n);
    pair<int, int> t2=bfs(t1.first, adj, n);
    cout<<t2.second<<endl;
    return 0;
}