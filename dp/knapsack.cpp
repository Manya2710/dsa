#include<bits/stdc++.h>
using namespace std;
int func(int n, int w, vector<int>& weight, vector<int>& profit, int i, vector<vector<int>>& dp){
    if(w<=0){
        return 0; 
    }
    if(i>=n){return 0;}
    if(dp[i][w]!=-1){
        return dp[i][w];
    }
    int incl=0;
    if(weight[i]<=w){
        incl = profit[i] + func(n, w-weight[i], weight, profit, i+1, dp);
    }
    int excl = func(n, w, weight, profit, i+1, dp);
    dp[i][w] = max(incl, excl);
    return dp[i][w];
}
int main(){
int n = 3, w = 3;
vector<int> profit = {1, 2, 3}, weight = {4, 5, 6};
vector<vector<int>> dp(n, vector<int> (w+1, -1));
cout<<func(n, w, weight, profit, 0, dp);

return 0;
}