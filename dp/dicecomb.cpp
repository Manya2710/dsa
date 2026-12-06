#include <iostream>
#include <vector>
using namespace std;

int func(int n,  vector<int>& dp){
    if(n==0){
        return 1;
    }
    if(n<0){
        return 0;
    }
    if(dp[n]!=-1){
        return dp[n];
    }
    int ans=0;
    for(int i=1; i<=6; i++){
        ans = (ans+ func(n-i,dp))%1000000007;
    }
    dp[n]=ans;
    return dp[n];

}
int main(){
    int n;
    cin>>n;
    vector<int> dp(n+1, -1);
    cout<<func(n, dp);
    return 0;
}