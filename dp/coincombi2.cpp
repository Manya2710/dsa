#include <iostream>
#include <vector>
using namespace std;
 const int MOD = 1e9+7;
#define ll  long long
// ll func(ll sum,  vector<vector<ll>>& dp, vector<ll>& v, ll i, ll n){
//     if(n==sum){
//         return 1;
//     }
//     if( i==v.size()){
//         return 0;
//     }
//     if(dp[n][i]!=-1){
//         return dp[n][i];
//     }
//     ll ans=0;
//     ll incl = func(n-v[i], dp, v, i);
//     ll excl = func(n, dp, v, i+1);
//     ans+=(incl+excl);
    
    
//     return dp[n][i]=ans;
 
// }

int main(){
    ll n,x;
    cin>>n>>x;
    vector<ll> v(n);
    for(ll i=0; i<n; i++){
        cin>>v[i];
    }
    vector<ll> dp(x+1, 0);
    dp[0]=1;
    for(ll i=0;i<n; i++){
        for(ll j=1; j<=x; j++){
            if(j-v[i]>=0){
                dp[j]= (dp[j]+dp[j-v[i]])%MOD;
            }
        }
    }
    cout<<dp[x];
    return 0;
}
