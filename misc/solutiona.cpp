#include <bits/stdc++.h>
using namespace std;

// User function Template for C++

class Solution {
  public:
  void insert(vector<int>& ans, int a){
      int i=ans.size();
      ans.push_back(a);
      while(i>1){
          int parent=i/2;
          if(ans[i]>ans[parent]){
              swap(ans[i], ans[parent]);
              i=parent;
          }else{
              return;
          }
      }
  }
    vector<int> mergeHeaps(vector<int> &a, vector<int> &b, int n, int m) {
        // your code here
        vector<int> ans;
        ans.push_back(-1);
        for(int i=0; i<n; i++){
            ans.push_back(a[i]);
        }
        for(int i=0; i<m; i++){
            insert(ans, b[i]);
        }
        ans.erase(ans.begin());
        return ans;
    }
};

int main(){
  Solution s;
  int n = 4, m = 3;
  vector<int> a = {10, 5, 6, 2}; 
  vector<int> b = {12, 7, 9};
  vector<int> c = s.mergeHeaps(a, b, n, m);
  for(int i=0; i<c.size(); i++){
    cout<<c[i]<<" ";
  }
  return 0;
}