#include <bits/stdc++.h>
using namespace std;

int matrixMultiplication(vector<int>& nums, int i, int j, vector<vector<int>>& dp){
    if(i+1==j){
        return 0;
    }
    if(dp[i][j]!=INT_MAX) return dp[i][j];
    int ans=INT_MAX;
    for(int k=i+1; k<j; k++){
        ans=min(ans, matrixMultiplication(nums, i, k, dp)+matrixMultiplication(nums, k, j, dp)+(nums[i]*nums[k]*nums[j]));
    }
    return dp[i][j]=ans;
}
int main(){
    vector<int> arr = {2, 1, 3, 4};
    int n=arr.size();
    vector<vector<int>> dp(n+1, vector<int>(n+1, INT_MAX));
    cout << matrixMultiplication(arr, 0, arr.size()-1, dp);
    return 0;
}