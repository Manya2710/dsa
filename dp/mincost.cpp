#include <iostream>
#include <vector>
using namespace std;

int memoization(vector<int>& dp, int n, vector<int>& cost){
    if(n<=1){
        return cost[n];
    }
    if(dp[n]!=-1){
        return dp[n];
    }
    return cost[n]+min(memoization(dp,n-1,cost), memoization(dp,n-2, cost));

}

int main(){
    vector<int> cost={10,15,20};
    int n=cost.size();
    vector<int> dp(n+1, -1);
    int ans = min(memoization(dp, n-1, cost), memoization(dp, n-2, cost));
    cout<<ans<<endl;
    
    return 0;
}