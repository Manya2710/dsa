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
    vi color(n+1, 0);
    // vb vis(n+1, 0);
    bool flag=true;
    for(int i=1; i<=n; i++){
        if(color[i]==0){
            queue<int>q;
            q.push(i);
            color[i]=1;
            while(!q.empty()){
                int node=q.front();
                q.pop();
                for(int neigh:adj[node]){
                    if(color[neigh]==0){
                        color[neigh]=3-color[node];
                        q.push(neigh);
                    }else if(color[node]==color[neigh]){
                        flag=false;
                        break;
                    }
                }
                if(!flag) break;
            }
        }
        if(!flag) break;
    }

    if(!flag){cout<<"IMPOSSIBLE"<<endl;}
    else{
        for(int i=1; i<n+1; i++){
            cout<<color[i]<<" ";
        }
        cout<<endl;
    }

    return 0;    
}