#include <iostream>
#include <vector>
using namespace std;


void merge(vector<int>& v, int low, int mid, int high){
    int left = low;
    int right = mid+1;
    vector<int> temp;
    while(left<=mid && right<=high){
        if(v[left]<=v[right]){
            temp.push_back(v[left]);
            left++;
        } else{
            temp.push_back(v[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(v[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(v[right]);
        right++;
    }
    for(int i=low; i<=high; i++){
        v[i]=temp[i-low];
    }


}


void mergeSort(vector<int>& v, int low, int high){
    if(low==high){
        return;
    }
    int mid = (low+high)/2;
    mergeSort(v, low, mid);
    mergeSort(v, mid+1, high);
    merge(v, low, mid, high);
}


int main(){
    vector<int> v = {4,2,1,3,7,6};
    int n=v.size();
    mergeSort(v, 0, n-1);
    for(int i=0; i<n; i++){
        cout<<v[i]<<" ";
    }

    return 0;
}