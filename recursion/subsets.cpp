#include<iostream>
#include<vector>
using namespace std;
void subset(vector<int>& v, int i, vector<int>& arr){
    if(i==v.size()){
        for(int j=0; j<arr.size(); j++){
            cout<<arr[j]<<" ";
        }
        cout<<endl;
        return;
    }
    arr.push_back(v[i]);
    subset(v,i+1, arr);
    arr.pop_back();
    subset(v, i+1, arr);
}
int main(){
    vector<int> arr, v = {1,2,3,4};
    subset(v, 0, arr);
    return 0;
}

