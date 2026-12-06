// this file was created to practice branch and merge in git
#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n=5;
     
    vector<int> arr(n,0);
    for(int i=0; i<n; i++){
        arr[i]=i+1;
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}