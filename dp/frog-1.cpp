#include <bits/stdc++.h>
using namespace std;

// int func(vector<int>& v, int i, vector<int>& dp){
//     if(i<=0){return 0;}
//     if(i==1){
//         return abs(v[1]-v[0]);
//     }
//     if(dp[i]!=INT_MAX){
//         return dp[i];
//     }
//     return dp[i] = min(abs(v[i]-v[i-1])+func(v, i-1, dp), abs(v[i]-v[i-2])+func(v, i-2, dp));
// }

// int tab(vector<int>& v, int i, vector<int>& dp){
  
//     dp[0]=0;
//     dp[1]=abs(v[1]-v[0]);
    
//     for(int i=2; i<v.size(); i++){
//         dp[i] = min(abs(v[i]-v[i-1])+dp[i-1], abs(v[i]-v[i-2])+dp[i-2]);
//     }

//      cout<<dp[n-1];
    
// }
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    // vector<int> dp(n+1, INT_MAX);
    // cout<<func(v, v.size()-1, dp);
    
    int a=0, b=abs(v[1]-v[0]), c;
     for(int i=2; i<n; i++){
        c = min(abs(v[i]-v[i-1])+b, abs(v[i]-v[i-2])+a);
        a=b, b=c;
    }
   
    cout<<c;
    return 0;
}