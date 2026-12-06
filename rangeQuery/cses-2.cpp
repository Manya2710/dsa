#include <bits/stdc++.h>
using namespace std;

void func(vector<int>& arr, vector<vector<int>>& sparseTable, int n){
    for(int i=0; i<n; i++){
        sparseTable[i][0]=arr[i];
    }
    for(int j=1; (1<<j)<=n; j++){
        for(int i=0; (i + (1<<j)-1)<n; i++){
            sparseTable[i][j]=min(sparseTable[i+(1<<(j-1))][j-1], sparseTable[i][j-1]);
        }
    }
}

int solve(int u, int v, vector<vector<int>>& sparseTable){
    int j=log2(v-u+1);
    return min(sparseTable[v-(1<<j)+1][j], sparseTable[u][j]);
}

int main(){
    int n, q;
    cin>>n>>q;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int k=log2(n) + 1;
    vector<vector<int>> sparseTable(n+1, vector<int>(k));

    func(arr, sparseTable, n);
    for(int i=0; i<q; i++){
        int u,v;
        cin>>u>>v;
        u--, v--;
        cout<<solve(u, v, sparseTable)<<endl;
    }
return 0;    


}