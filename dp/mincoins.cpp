#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int mincoins(vector<int>& v, int target, int n){
    vector<int> dp(n+1,-1);
    dp[0]=0;
    for(int i=1; i<dp.size(); i++){
        for(int j=1; j<v.size(); j++){
            if(i-v[j]>=0 && dp[i-v[j]]!=INT_MAX){
                dp[i] = (dp[i] + dp[i-v[j]]);
            }
        }
    }
    if(dp[n]==INT_MAX){
        return -1;
    }
    else
    return dp[n];
}

int main(){
    int n,x;
    cin>>n>>x;
    vector<int> v;
    for(int i=0; i<n; i++){
        int a;
        cin>>a;
        v.push_back(a);
    }
    cout<<mincoins(v, x, n);
   // cout<<dp[n];
return 0;

}