#include <iostream>
#include <vector>
using namespace std;

int func(int n,  vector<int>& dp, vector<int>& v){
    if(n==0){
        return 1;
    }
    if(n<0){
        return 0;
    }
    if(dp[n]!=-1){
        return dp[n];
    }
    int ans=0;
    for(int i=0; i<v.size(); i++){
        ans = (ans+ func(n-v[i],dp, v))%1000000007;
    }
    dp[n]=ans;
    return dp[n];

}
int main(){
    int n,x;
    cin>>n>>x;
    vector<int> v(n, 0);
    for(int i=0; i<n; i++){
        cin>>v[i];
    }
    vector<int> dp(x+1, -1);
    cout<<func(x, dp, v);
    return 0;
}