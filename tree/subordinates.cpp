#include <bits/stdc++.h>
using namespace std;
const int N=2e5+5;
vector<int> tree[200001];
int ans[N];
int dfs(int sub){
    int count=0;
    for(auto child:tree[sub]){
        count+=1+dfs(child);
    }
    return ans[sub]=count;
}



int main(){
    int n;
    cin>>n;
    for (int i = 2; i <= n; ++i) {
        int boss;
        cin >> boss;
        tree[boss].push_back(i); 
    }
    dfs(1);
for(int i=1; i<=n; i++){
    cout<<ans[i]<<" ";
}

// for(int i=1; i<=n; i++){
//     int s=v[i].size();
//     for(int j=0; j<s; j++){
//         cout<<i<<"->"<<v[i][j]<<" ";
//     }
//     cout<<endl;
// }
    return 0;
}