#include<bits/stdc++.h>
using namespace std;

  int countFreq(vector<int>& arr, int target) {
        int l=0, r=arr.size()-1;
        int upperBound=arr.size();
        int lowerBound=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(arr[mid]<target){
                lowerBound=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        } 
        
        l=0, r=arr.size()-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(arr[mid]>target){
                upperBound=mid;
                l=mid+1;
            }else if(arr[mid]<target){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        // cout<<"U"<<upperBound<<" "<<"L"<<lowerBound;
        return upperBound-lowerBound-1;
        
}

int main(){
    vector<int> v = {8, 9, 10, 12, 12, 12};
    int target = 12;
    cout<<countFreq(v, target);
    return 0;

}