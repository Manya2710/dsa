#include<bits/stdc++.h>
using namespace std;

vector<int> func(vector<int>& nums2, vector<int>& nums1){
    stack<int> s;
    unordered_map<int, int> m;
    for(int i=nums1.size()-1; i>=0; i--){
        while(!s.empty() && s.top()<=nums1[i]){
            s.pop();
        }
        if(s.empty()){
            m[nums1[i]]=-1;
        }else{
            m[nums1[i]]=s.top();
        }
        s.push(nums1[i]);
    }

    vector<int> ans;
    for(int i=0; i<nums2.size(); i++){
        ans.push_back(m[nums2[i]]);
    }
    return ans;
}

int main(){
    vector<int> nums1={4,1,2}, nums2={1,3,4,2};
    vector<int> ans=func(nums1, nums2);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
}