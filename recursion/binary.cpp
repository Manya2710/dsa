#include<iostream>
#include<vector>
using namespace std;
bool binSearch(vector<int>& v, int key, int left, int right){
    int mid=(left+right)/2;
    if(v[mid]==key){
        return true;
    }
    else if(left==right){
        return false;
    }
    else if(v[mid]>key){
        right--;
    }
    else if(v[mid]<key){
        left++;
    }
    return binSearch(v,key,left, right);
}
int main(){
    vector<int> v = {2,4,5,6,8};
    int key = 1;
    cout<<binSearch(v,key, 0, v.size()-1);
    return 0;
}