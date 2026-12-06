#include <bits/stdc++.h>
using namespace std;
using vi=vector<int>;
using vvi = vector<vi>;
using vb=vector<bool>;
using vvb=vector<vb>;


bool cycleDetectionDirectedDFS(vb& v, int n, vb& dv, vvi& adj){
    v[n]=true;
    dv[n]=true;
    for(int i:adj[n]){
        if(!v[i]){
            bool flag=cycleDetectionDirectedDFS(v, adj[n][i], dv, adj);
            if(flag==true){return true;}
        }
        else if(dv[i]){
            return true;
        }
    }
    dv[n]=false;
    return false;
}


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
    vb vis(n+1, 0);
    vb dv(n+1, 0);
    
    
        


    return 0;    
}