#include<bits/stdc++.h>
using namespace std;

bool func(int mid, vector<int>& nums, int h){
    int req=0;
    for(int i:nums){
        req += (i/mid);
        if(i%mid!=0){
            req++;
        }
    }
    return req<=h;
}
int main(){
    vector<int> nums = {3,6,7,11};
    int h = 8;
    int l=1, r=0, ans;
    for(int i:nums){
        r=max(r, i);
    }
    while(l<=r){
        int mid = l + (r-l)/2;
        if(func(mid, nums, h)){
            ans=mid;
            r=mid-1;
            // break;
        }else {
            l=mid+1;
        }
    }
    cout<<ans;
}