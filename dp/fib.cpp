#include<iostream>
#include<vector>
using namespace std;

// int fib(int n, vector<int>& dp){
//     if(n==0 || n==1){
//         return n;
//     }
//     if(dp[n]!=-1){
//         return dp[n];
//     }
//     dp[n]=fib(n-1,dp)+fib(n-2,dp);
//     return dp[n];
// }
// int main(){
//     int n=6;
//     vector<int> dp(n+1,-1);
//     cout<<fib(6,dp);
//     return 0;
// }

// int fib(int n){
//     vector<int> dp(n+1);
//     dp[0]=0;
//     dp[1]=1;
//     for(int i=2; i<=n; i++){
//     dp[i]=dp[i-1]+dp[i-2];
//     }
//     return dp[n];
// }

int fib(int n){
    int curr;
    int prev1=1;
    int prev2=0;
    if(n==0){return prev2;}
    if(n==1){return prev1;}
    for(int i=2; i<=n; i++){
    curr=prev1+prev2;
    prev2=prev1;
    prev1=curr;
    }
    return curr;
}


int main(){
    cout<<fib(7);
    return 0;
}