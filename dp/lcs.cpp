#include<bits/stdc++.h>
using namespace std;

int main(){
    string s,t, ans="";
    cin>>s>>t;
    int m=s.length(), n=t.length();
    vector<vector<int>> dp(m+1, vector<int>(n+1, 0));
    for(int i=m-1; i>=0; i--){
        for(int j=n-1; j>=0; j--){
            if(s[i]==t[j]){
                dp[i][j]=1+dp[i+1][j+1];
            }else{
                dp[i][j]=max(dp[i+1][j], dp[i][j+1]);
            }
        }
    }
  
    int i=0, j=0;
    while(i<m && j<n){
        if(s[i]==t[j]){
            ans+=s[i];
            i++;
            j++;
        }else if(dp[i+1][j]>=dp[i][j+1]){
            i++;
        }else{
            j++;
        }
    }
    cout<<ans;
    

}