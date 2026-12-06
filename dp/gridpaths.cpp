#include <iostream>
#include <vector>
using namespace std;

int func(vector<vector<char>>& final, int i, int j, int n, vector<vector<int>>& dp){
    if (i >= n || j >= n) {
        return 0;
    }
    if(i==n-1 && (j==n-1 && final[i][j]!='*')){
        return 1;
    }
    if(final[i][j]=='*'){
        return 0;
    }
    if(dp[i][j]!=-1){
        return dp[i][j];
    }
    dp[i][j]=(func(final,i+1, j, n, dp)+func(final, i, j+1, n, dp)) % 1000000007;
    return dp[i][j];
}

int main(){
    int n;
    cin>>n;
    vector<vector<char>> final(n,vector<char>(n,'.'));
    vector<vector<int>> dp(n+1, vector<int>(n+1,-1));
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>final[i][j];
        }
    }
    cout<<func(final, 0, 0, n, dp);

    return 0;
}