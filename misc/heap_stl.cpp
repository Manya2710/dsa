#include <bits/stdc++.h>
using namespace std;
 
// int main(){
//     vector<int> nums;
//     nums.push_back(2);
//     nums.push_back(1);
//     nums.push_back(3);
//     nums.push_back(5);
//     nums.push_back(6);
//     priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
//         for(int i=0; i<nums.size(); i++){
//             pq.push(make_pair(nums[i],i));
//         }

//         while(!pq.empty()){
//             cout<<pq.top().first<<" ";
//             pq.pop();
//         }
//     return 0;    
// }

int binary(vector<int>& nums, int target, int left, int right){
    if(left>right){
        return -1;
    }
    int mid = (left+right)/2;
    if(nums[mid]==target){
        return mid;
    }
    if(target<nums[mid]){
        binary(nums, target, left, mid-1);
    } else {
        binary(nums, target, mid+1, right);
    }
}


int main() {
    int target = 3;
    vector<int> nums = {1, 3, 7, 9, 11, 12, 45};
    int ans= binary(nums, target, 0, nums.size()-1);
    cout<<ans;
    return 0;
}