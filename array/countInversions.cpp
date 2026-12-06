#include <bits/stdc++.h>
using namespace std;
// first comment
int main(){
    int ans=0;
    vector<int> arr={10,10,10};
    vector<int> maxi, mini;
    maxi.push_back(arr[0]);
    mini.push_back(arr[0]);
    for(int i=1; i<arr.size(); i++){
        if(maxi[i-1]>arr[i]){
            ans++;
            maxi.push_back(maxi[i-1]);
        }else{
            maxi.push_back(arr[i]);
        }
        if(mini[i-1]>arr[i]){
            ans++;
            mini.push_back(arr[i]);
        }else{
            mini.push_back(mini[i-1]);
        }
    }
    cout<<ans<<endl;
    
}