#include<bits/stdc++.h>
using namespace std;
using vi=vector<int>;
using vvi = vector<vi>;
using vb=vector<bool>;
using vvb=vector<vb>;

class Disjoint{
    public:
    vi parent;
    vi rank;
    Disjoint(int n){
        parent.resize(n);
        rank.resize(n, 0);
        for(int i=0; i<n; i++){
            parent[i]=i;
        }
    }

    int find(int n){
        if(parent[n]==n){
            return n;
        }
        return parent[n]=find(parent[n]);
    }

    void join(int u, int v){
        int ultP_u=find(u);
        int ultP_v=find(v);
        if(ultP_u==ultP_v){
            return;
        }
        if(rank[ultP_u]<rank[ultP_v]){
            parent[ultP_u]=ultP_v;
        }else if(rank[ultP_v]<rank[ultP_u]){
            parent[ultP_v]=ultP_u;
        }else{
            parent[ultP_v]=ultP_u;
            rank[ultP_u]++;
        }


    }
};

void dfs(vvi& adj, vb& vis, int node){
    vis[node]=1;
    for(int neigh:adj[node]){
        if(!vis[neigh]){
            dfs(adj, vis, neigh);
        }
    }
}
int main(){
    int n=6;
    vvi connections={{0,1}, {0,2}, {1,2}, {0,3}};
    Disjoint dis(n);
    vvi adj(n);
    int extra=0;
    for(int i=0; i<connections.size(); i++){
        int u=connections[i][0], v=connections[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u);
        if(dis.find(u)==dis.find(v)){
            extra++;
        }
            dis.join(u, v);
        
    }
    int components=0;
    vb vis(n, 0);
    for(int i=0; i<n; i++){
        if(!vis[i]){
            components++;
            dfs(adj, vis, i);
        }
    }
    bool flag=0;
    if(extra>=(components-1)){
        flag=1;
    }
    flag==0?cout<<-1<<endl : cout<<components-1<<endl;

    return 0;
}