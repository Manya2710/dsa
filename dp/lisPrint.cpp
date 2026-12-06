#include<bits/stdc++.h>
using namespace std;

vector<int> func(vector<int>& arr){
    int n=arr.size();
    vector<int> dp(n+1, 1);
    vector<int> prev(n+1, -1);
    int maxLen=1, pi=0;
    for(int i=1; i<n;i++){
        for(int j=0; j<i; j++){
            if(arr[j]<arr[i]){
                if(dp[j]+1>dp[i]){
                    dp[i]=dp[j]+1;
                    prev[i]=j;
                    if(maxLen<dp[i]){
                        maxLen=dp[i];
                        pi=i;
                    }
                }
            }
        }
    }

    vector<int> ans;
    while(pi!=-1){
        ans.push_back(arr[pi]);
        pi=prev[pi];
    }
    reverse(ans.begin(), ans.end());
    return ans;
}


int main(){
    vector<int> arr={10, 22, 9, 33, 31, 50, 41, 60, 80};
    vector<int>ans=func(arr);
    for(int i:ans){
        cout<<i<<" ";
    }
}