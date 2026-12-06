#include <iostream>
#include <vector>
using namespace std;

int findPeakElement(vector<int>& nums, int s, int e) {
    int low = s, high = e;

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] < nums[mid + 1]) {
            low = mid + 1;
        } else if(nums[mid]==nums[mid+1]){
            int left = findPeakElement(nums, low, mid);
            int right = findPeakElement(nums, mid+1, high);
            if(nums[left]>nums[right]){
                return left;
            }else if(nums[left]<nums[right]){
                return right;
            }else{
                return mid;
            }
        } else {
            high = mid;
        }
    }

    return low; // or high, both are same when loop ends
}

int main() {
    vector<int> nums = {1,2,3,3,3,3,3, 4,1};
    int peakIndex = findPeakElement(nums, 0, nums.size()-1);
    cout << "Peak element is at index: " << peakIndex
         << " with value " << nums[peakIndex] << endl;
    return 0;
}




  // int mid1=mid, mid2=mid;
            // while(mid1!=low && mid2!=high){
            //     if(nums[mid1]>nums[mid]){
            //         mid=mid1;
            //         high=mid;
            //         break;
            //     }  else if(nums[mid1]==nums[mid]){
            //         mid1--;
            //     }
            //     if(nums[mid2]>nums[mid]){
            //         mid=mid2;
            //         low=mid;
            //         break;
            //     }else if(nums[mid2]==nums[mid]){
            //         mid2++;
            //     }
                
            // }