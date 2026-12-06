#include <bits/stdc++.h>
using namespace std;
using vi=vector<int>;
using vvi = vector<vi>;
using vb=vector<bool>;
using vvb=vector<vb>;

int main(){
    int n, m;
    cin>>n>>m;
    vvi adj(n+1);
    for(int i=0;i<m; i++){
        int u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vi parent(n+1, -1);
    vb vis(n+1, 0);
    queue<int>q;
    q.push(1);
    vis[1]=1;
    while(!q.empty()){
        int node=q.front();
        q.pop();
        
        for(int neigh:adj[node]){
            if(!vis[neigh]){
                parent[neigh]=node;
                vis[neigh]=1;
                q.push(neigh);
            }
        }
    }

    if(!vis[n]){ cout <<"IMPOSSIBLE"<<endl;}
    else{
    int ind=n;
    vi ans;
    while(parent[ind]!=-1){
        if(ind!=-1){
        ans.push_back(ind);
        }
        ind=parent[ind];
    }
    ans.push_back(1);
    
        cout<<ans.size()<<endl;
        for(int i=ans.size()-1; i>=0; i--){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    return 0;    
}