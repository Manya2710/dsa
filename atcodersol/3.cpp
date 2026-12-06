#include<bits/stdc++.h>
using namespace std;

int func(vector<vector<int>>& v, int j, int i, vector<vector<int>>& dp){
    int n=v.size();
    if(i>=n){
        return 0;
    }
    if(dp[i][j]!=-1){return dp[i][j];}
    
    int way1 = func(v, (j+1)%3, i+1, dp);
    int way2 = func(v, (j+2)%3, i+1, dp);
    dp[i][j] = v[i][j] + max(way1, way2);
    return dp[i][j];

}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> v(n, vector<int> (3));
    for(int i=0; i<n; i++){
        for(int j=0; j<3; j++){
            cin>>v[i][j];
        }
    }
    vector<vector<int>> dp(n, vector<int> (3, -1));
    
    int ans = max(func(v, 0, 0, dp), max(func(v, 1, 0, dp), func(v, 2, 0, dp)));


    cout<<ans;
    return 0;
}