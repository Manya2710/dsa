#include <iostream>
#include<vector>
using namespace std;

bool isSorted(int a, vector<int>& arr){
    if(a==1 || a==0){
        return 1;
    }
    return (arr[a-2]<arr[a-1]) && (isSorted(a-1,arr));
}
int main(){
    vector<int> v = {2,4,5,6,8};
    cout<<isSorted(5, v);
    return 0;
}