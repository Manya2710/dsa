#include<bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vector<int>>;
using vb = vector<bool>;
using vvb = vector<vector<bool>>;

void dfs(vector<string>& adj, vvb& vis, int i, int j){
    vis[i][j]=1;
    vvi dir = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    for(int k=0; k<4; k++){
        int newI = i+dir[k][0];
        int newJ = j+dir[k][1];
        if(newI>=0 && newI<adj.size() && newJ>=0 && newJ<adj[0].size() && !vis[newI][newJ] && adj[newI][newJ]=='.'){
            dfs(adj, vis, newI, newJ);
        }
    }
}
int main(){
    int n, m;
    cin>>n>>m;
    vector<string> adj(n);
    for(int i=0; i<n; i++){
        cin>>adj[i];
    }
    int cnt=0;
    vvb vis(n, vb(m, 0));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(!vis[i][j] && adj[i][j]=='.'){
                cnt++;
                dfs(adj, vis, i, j);
            }
        }
    }

    // for(int i=0; i<n; i++){
    //     for(int j=0; j<m; j++){
    //         cout<<adj[i][j];
    //     }
    //     cout<<endl;
    // }
    
    cout<<cnt<<endl;
    return 0;
}