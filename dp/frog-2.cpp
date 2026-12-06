#include <bits/stdc++.h>
using namespace std;

// int func(vector<int>& v, int i, vector<int>& dp, int k){
//     if(i<=0){return 0;}
//     if(dp[i]!=INT_MAX){
//         return dp[i];
//     }

//     int ans=INT_MAX;
//     for(int j=1; j<=k; j++){
//         ans=min(ans, abs(v[i]-v[i-j])+func(v, i-j, dp, k));
//     }
//     return dp[i] = ans;
// }

int tab(vector<int>& v, int k){
  vector<int> dp(v.size(), 0);
    dp[0]=0;
    
    for(int i=1; i<v.size(); i++){
        int ans=INT_MAX;
        for(int j=1; j<=k; j++){
            if(i-j>=0){
            ans=min(ans, abs(v[i]-v[i-j])+ dp[i-j]);
            }
        }
        dp[i]=ans;
    }

     return dp[v.size()-1];
    
}
int main(){
    int n, k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    // vector<int> dp(n, INT_MAX);
    // cout<<func(v, n-1, dp, k);
    cout<<tab(v, k);
    // int a=0, b=abs(v[1]-v[0]), c;
    //  for(int i=2; i<n; i++){
    //     c = min(abs(v[i]-v[i-1])+b, abs(v[i]-v[i-2])+a);
    //     a=b, b=c;
    // }
   
    // cout<<c;
    return 0;
}