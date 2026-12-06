#include <bits/stdc++.h>
using namespace std;

void dfs(int a, vector<vector<int>>& mat, vector<bool>& vis, vector<int>& rob){
    vis[a]=1;
    rob.push_back(a);
    for(auto &x:mat[a]){
        if(vis[x]) continue;
        dfs(x, mat, vis, rob);
    }
}

long long solve(int n, vector<int>& a, int m, vector<vector<int>>& b){
    vector<vector<int>> mat(n);
    for(int k=0; k<m; k++){
        mat[b[k][0]-1].push_back(b[k][1]-1);
        mat[b[k][1]-1].push_back(b[k][0]-1);
    }

    vector<bool> vis(n,0);
    vector<int> ans=a;
    for(int k=0; k<n; k++){
        if(vis[k]) continue;
        vector<int> rob;
        dfs(k, mat, vis, rob);

        vector<int> abc;
        for(int x:rob){
            abc.push_back(a[x]);
        }
        sort(abc.begin(), abc.end());

        for(int i=0; i<rob.size(); i++){
            ans[rob[i]]=abc[i];
        }
    }

    long long out=0;
    for(int k=0; k<n; k++){
        if((k+1)%2==1) out-=ans[k];
        else out+=ans[k];
    }
    return out;
}
int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin>>n;
        vector<int> arr(n);
        for(int i=0; i<n; i++){
            cin>>arr[i];
        }
        cin>>m;
        vector<vector<int>> p;
        for(int i=0; i<m; i++){
            int u, v;
            cin>>u>>v;
            p.push_back({u,v});
        }

        // main answer

        // for(int i=0; i<m; i++){
        //     int u=p[i].first;
        //     int v=p[i].second;
        //     if(u%2==1 && v%2==0 && arr[u]<arr[v]){
        //         swap(arr[u], arr[v]);
        //     }
        // }
        // int ans=0;
        // for(int i=1; i<=n; i++){
        //     if(i%2==1) ans+=arr[i];
        //     else ans-=arr[i];
        // }
        int ans=solve(n, arr, m, p);
        cout<<ans<<endl;
        

    }    

    return 0;
}
