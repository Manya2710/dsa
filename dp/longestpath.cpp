#include<bits/stdc++.h>
using namespace std;


int func(vector<vector<int>>& adj, int n, int ans,  vector<int>& dp){
    if(dp[n]!=-1){return dp[n];}
    dp[n]=0;
   
    for(int i=0; i<adj[n].size(); i++){
    
        dp[n]=max(dp[n], 1+func(adj, adj[n][i], ans+1,dp));
     
    }
    return dp[n];
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n+1);
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    // for(int i=0; i<=n; i++){
    //     cout<<i<<"->";
    //     for(int j=0; j<adj[i].size(); j++){
    //         cout<<adj[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    vector<bool> v(n+1, 0);
    vector<int> dp(n+1, -1);
    int finalans=0;
    vector<int> indegree(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        for (int j : adj[i]) {
            indegree[j]++;
        }
    }
    

    for (int i = 1; i <= n; i++) {
        if (indegree[i] == 0) {
            finalans=max(finalans,func(adj, i, 0, dp));
        }
    }
cout<<finalans;
   
    
}