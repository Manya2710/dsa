#include <bits/stdc++.h>
using namespace std;
using l= long long int;
l mask(vector<vector<l>>& dp, l& a, l k){
    for(int i=0; i<17; i++){
        l bit=(1LL<<i);
        if((bit&k)>0){
            a=dp[i][a];
            if(a==-1)return -1;
        }
    }
    return a;
}
int main(){
    l n,q;
    cin>>n>>q;
    vector<l> v(n+1);
    v[1]=-1;
    for(l i=2; i<=n; i++){
        cin>>v[i];
    }
    // vector<vector<int>> query(q, vector<int>(2));
    // for(int i=0; i<q; i++){
    //     cin>>query[i][0]>>query[i][1];
    // }
    vector<vector<l>> dp(17, vector<l>(n+1, -1));

    for(l i=1; i<=n; i++){
        dp[0][i]=v[i];
    }
    for(l i=1; i<17; i++){
        for(l j=1; j<=n; j++){
            if(dp[i-1][j]!=-1){
                dp[i][j]=dp[i-1][dp[i-1][j]];
            }   
        }
    }
    
    for (l i = 0; i < q; i++) {
        l node, k;
        cin >> node >> k;
        cout << mask(dp, node, k) << endl;
    }

    return 0;
}