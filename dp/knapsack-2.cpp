#include<bits/stdc++.h>
using namespace std;
// User function Template for C++
using vi = vector<int>;
using vvi = vector<vi>;
class Solution {
  public:
  int func(vi& val, vi& wt, vvi& dp, int c, int i){
      if(i>=val.size() ){
          return 0;
      }
      if(c<=0){return 0;}
      if(dp[c][i]!=-1){
          return dp[c][i];
      }
      int incl=0;
      if(wt[i]<=c){
          incl = val[i] + func(val, wt, dp, c-wt[i], i+1);
      }
      int excl = func(val, wt , dp, c, i+1);
      return dp[c][i]=max(incl, excl);
  }
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n = val.size();
        vector<vector<int>>dp (n, vector<int>(capacity+1, -1));
        return func(val, wt, dp, capacity, 0);
    }
};
int main(){
    // int n,w;
    // cin>>n>>w;
    // vector<int> weight(n), value(n);
    // for(int i=0; i<n; i++){
    //     cin>>weight[i]>>value[i];
    // }
    // vector<int> dp(w+1,0);
    // for(int i=0; i<n; i++){
    //     for(int j=w; j>=weight[i]; j--){
    //         dp[j]=max(dp[j], value[i]+dp[j-weight[i]]);
            
    //     }
    // }
    // cout<<dp[w];
    vector<int> val={6,1,7,7}, wt={1,3,4,5};
    Solution s;
    cout<<s.knapSack(val, wt, 8);
return 0;
}