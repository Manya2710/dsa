#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int l=n-k, r=n-1;
        int ans=0;
        for(int i=n-k; i<n; i++){
          ans+=cardPoints[i];
        }
        // cout<<ans<<" ";
        if(k<n){
          int sum=ans;
          while(l!=0){
              r++;
              r=r%n;
              sum+=(cardPoints[r]-cardPoints[l%n]);
              l++;
              l=l%n;
              
              // cout<<"L->"<<l<<" R->"<<r<<" SUM->"<<sum<<endl;
              ans=max(ans, sum);
          }
        }
        return ans;
    }
};
int main(){
  Solution s;
  vector<int> v={1,2,3,4,5,6,1};
  cout<<s.maxScore(v, 3)<<endl;
  // s.maxScore(v, 3);

}