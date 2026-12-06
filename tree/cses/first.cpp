#include <bits/stdc++.h>
using namespace std;


int dfs(int i, vector<vector<int>>& tree, vector<int>& ans){
    int count=0;
    for(int adj:tree[i]){
        count+=(1+dfs(adj, tree, ans));
    }
    return ans[i]=count;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> tree(n+1);
    for(int i=2; i<n+1; i++){
        int boss;
        cin>>boss;
        tree[boss].push_back(i);
    }
    vector<int> ans(n);
    dfs(1, tree, ans);
    for(int i=1; i<=n; i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}