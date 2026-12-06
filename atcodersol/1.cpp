#include <bits/stdc++.h>
using namespace std;

int func(vector<int>& height, int i, vector<int>& dp){
    if(i==0){
        return 0;
    }
    if(i==0){
        dp[i]=height[i];
        return dp[i];
    }
    if(dp[i]!=-1){
        return dp[i];
    }
    int one_step=abs(height[i]-height[i-1])+func(height, i-1, dp);

    int two_step=INT_MAX;
    if(i>=2){
        two_step=abs(height[i]-height[i-2])+ func(height, i-2, dp);
    }
    dp[i] = min(one_step, two_step);
    return dp[i];
}
int main(){
    int n;
    cin>>n;
    vector<int> height(n), dp(n+1,-1);
    for(int i=0; i<n; i++){
        cin>>height[i];
    }
    cout<<func(height, n-1, dp);
    return  0;

}