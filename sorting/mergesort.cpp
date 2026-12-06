#include<bits/stdc++.h>
using namespace std;

void merge(vector<int>& arr, int l, int mid, int r){
    int n1=mid-l+1;
    int n2=r-mid;
    int a[n1];
    int b[n2];

    for(int i=0; i<n1; i++){
        a[i]=arr[i+l];
    }
    for(int j=0; j<n2; j++){
        b[j]=arr[j+mid+1];
    }

    int i=0, j=0, k=l;
    while(i<n1 && j<n2){
        if(a[i]<b[j]){
            arr[k]=a[i];
            k++;
            i++;
        }else{
            arr[k]=b[j];
            k++;
            j++;
        }
    }
    while(i<n1){
        arr[k]=a[i];
        k++, i++;
    }
    while(j<n2){
        arr[k]=b[j];
        k++, j++;
    }
    
}
void mergeSort(vector<int>& arr, int l, int r){
    if(l==r){
        return;
    }
    // while(l<=r){
        int mid = l + (r-l)/2;
        mergeSort(arr, l, mid);
        mergeSort(arr, mid+1, r);

        merge(arr, l, mid, r);
    // }
}
int main(){
    vector<int> arr = {9,8,6,5,7,3,1,2};
    for(int i=0; i<8; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    mergeSort(arr, 0, 7);
    for(int i=0; i<8; i++){
        cout<<arr[i]<<" ";
    }
}