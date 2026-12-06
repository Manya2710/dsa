#include<bits/stdc++.h>
using namespace std;
// int func(vector<int>& arr, int target, int i, vector<vector<int>>& dp){
//       if(target==0){
//           return 1;
//       }
//       if(i==arr.size() || target<0){
//           return 0;
//       }
//       if(dp[i][target]!=INT_MIN){
//         return dp[i][target];
//       }
//       int incl = 0;
//       for(int k=i; k<arr.size(); k++){
//         incl+=func(arr, target-arr[k], k+1, dp);
//       }
      
//       int excl = func(arr, target, i+1, dp);
//       return dp[i][target] = max(incl, excl);
//   }
    int perfectSum(vector<int>& arr, int target) {
        int n = arr.size();
        // vector<vector<int>> dp(n+1, vector<int>(target+1, 0));
        // for(int i=0; i<=n; i++){
        //     dp[i][0]=1;
        // }
        vector<int> curr(target+1, 0);
        vector<int>next(target+1, 0);
        next[0]=1;
        for(int i=n-1; i>=0; i--){
            curr[0]=1;
            for(int j=1; j<=target; j++){
               
                int incl = 0;
                    if(j>=arr[i]){
                        incl=next[j-arr[i]];
                    }    
                int excl = next[j];
                curr[j] = incl + excl;
                }
                next=curr;
        }
        return curr[target];
    }
int main(){
    // vector<int> arr={35, 2, 8, 22};
    vector<int> arr={5, 2, 3, 10, 6, 8};
    int target = 10;
    cout<<perfectSum(arr, target)<<endl;

    return 0;
}