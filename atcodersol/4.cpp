#include<bits/stdc++.h>
using namespace std;
int func(vector<int>& item, vector<int>& weight, vector<vector<int>>& dp, int w,int i){
    if(i==0){
        if(weight[0]<=w){return item[0];}
        else{return 0;}
    }
    if(dp[i][w]!=-1){
        return dp[i][w];
    }
    int incl = 0;
    if(weight[i]<=w){
        incl = item[i]+func(item, weight, dp, w-weight[i], i-1);
    }
    int excl = func(item, weight, dp, w,  i-1);
    dp[i][w] = max(incl, excl);
    return dp[i][w];
}
int main(){
    int n, w;
    cin>>n>>w;
    vector<int> item(n), weight(n);
    for(int i=0; i<n; i++){
        cin>>item[i]>>weight[i];
    }
    vector<vector<int>> dp(n, vector<int>(w+1, -1));
    cout<<func(item, weight, dp, w, n-1);
    return 0;
}