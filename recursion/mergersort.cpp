#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& v, int left, int mid, int right){
    vector<int> ans;
    int i=left, j=mid+1;
    while(i<=mid && j<=right){
        if(v[i]<v[j]){
            ans.push_back(v[i]);
            i++;
        }
        else{
            ans.push_back(v[j]);
            j++;
        }
    }
    while(i<=mid){
        ans.push_back(v[i]);
        i++;
    }
    while(j<=right){
        ans.push_back(v[j]);
        j++;
    }
    for(int k=0; k<ans.size(); k++){
        v[k+left]=ans[k];
    }
}

void mergerSort(vector<int>& v, int left, int right){
    
    if(left<right){
        int mid = (left+right)/2;
        mergerSort(v, left, mid);
        mergerSort(v, mid+1, right);
        merge(v,left, mid, right);
    }
}

int main(){
    vector<int> v={4,65,12,32,84,9};
    mergerSort(v, 0, 5);
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    return 0;
}