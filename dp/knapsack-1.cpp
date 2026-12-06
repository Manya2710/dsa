// #include<bits/stdc++.h>
// using namespace std;
// #define l long long int 
// l func(int n, int w, vector<l>& weight, vector<l>& value, vector<vector<l>>& dp, int i){
//     if(w<=0){return 0;}
//     if(i>=n){return 0; }
//     if(dp[i][w]!=-1){return dp[i][w];}
//     l incl=0;
//     if(weight[i]<=w){
//         incl=value[i]+max(incl, func(n, w-weight[i], weight, value, dp, i+1));
//     }
//     l excl=func(n,w,weight,value,dp,i+1);
//     dp[i][w]=max(incl, excl);
//     return dp[i][w];

// }
// int main(){
//     int n, w;
//     cin>>n>>w;
//     vector<l> weight(n), value(n);
//     for(int i=0; i<n; i++){
//         cin>>weight[i]>>value[i];
//     }
//     vector<vector<l>> dp(n, vector<l>(w+1, -1));
//     cout<<func(n, w, weight, value, dp, 0);

// }

#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;
#define f(i, a, b)  for(ll i=a; i<b; i++)
using vi = vector<int>;
using vvi = vector<vi>; 
using vb = vector<bool>;
using vvb = vector<vb>;


int main() {
    int n,wt;
    cin>>n>>wt;
    vi v(n), w(n);

    f(i, 0, n){
        cin>>w[i]>>v[i];
    }

    vi curr(wt+1, 0);
    for(ll i=0; i<n; i++){
        for(ll j=wt; j>=0; j--){
            if (j - w[i] >= 0) {
            curr[j] = max( v[i] + curr[j-w[i]], curr[j]);
        }
    }
    }
   cout<<curr[wt];
    return 0;
}