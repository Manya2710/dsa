#include <bits/stdc++.h>
using namespace std;
using vi=vector<int>;
using vvi = vector<vi>;
using vb=vector<bool>;
using vvb=vector<vb>;

void dfs(vvi& adj, vb& vis, int node){
    vis[node]=1;
    for(int neigh:adj[node]){
        if(!vis[neigh]){
            dfs(adj, vis, neigh);
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    vvi adj(n+1);
    for(int i=0; i<m; i++){
        int u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int k=-1;
    vb vis(n+1, 0);
    vvi newRoads;
    int prev=-1;
    for(int i=1;i<=n; i++){
        if(!vis[i]){
            
            k++;
            dfs(adj, vis, i);
            if(prev!=-1){
                newRoads.push_back({prev, i});
            }
            prev=i;
        }
    }


    cout<<k<<endl;
    for(int i=0; i<newRoads.size(); i++){
        cout<<newRoads[i][0]<<" "<<newRoads[i][1]<<endl;
    }


}