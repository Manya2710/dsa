#include<bits/stdc++.h>
using namespace std;

int func(vector<vector<char>>& grid, int i, int j, vector<vector<int>>& dp){
    if(i<0 || j<0 || grid[i][j]=='#'){
        return 0;
    }
    if(dp[i][j]!=-1){return dp[i][j];}
    if(i==0 ||  j==0){
        return 1;
    }
    dp[i][j]=func(grid, i-1, j, dp)+func(grid, i, j-1, dp);
    return dp[i][j];
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>> grid(n, vector<char>(m,'.'));
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>grid[i][j];
        }
    }
    int ans=0;
    vector<vector<int>> dp(n, vector<int>(m,-1));
    cout<<func(grid, n-1, m-1, dp);
    return 0;
}