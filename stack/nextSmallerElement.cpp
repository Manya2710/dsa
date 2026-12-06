#include<bits/stdc++.h>
using namespace std;

vector<int> func(vector<int>& nums1){
    stack<int> s;
    vector<int> ans(nums1.size(), -1);
    for(int i=nums1.size()-1; i>=0; i--){
        while(!s.empty() && s.top()>=nums1[i]){
            s.pop();
        }
        if(!s.empty()){
            ans[i]=s.top();
        }
        s.push(nums1[i]);
    }
    
    return ans;
}

int main(){
    vector<int> nums1={4, 8, 5, 2, 25};
    vector<int> ans=func(nums1);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
}