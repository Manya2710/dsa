#include<iostream>
#include<vector>
#include <climits>
using namespace std;
void func(int n, int &ans){
    if(n==0){
        return;
    }
    int maxi=INT_MIN;
    int a=n;
    while(a!=0){
        maxi=max(maxi, a%10);
        a=a/10;
    }
    ans++;
    func(n-maxi, ans);
}
int main(){
    int n; 
    cin>>n;
    int ans=0;
    func(n, ans);
    cout<<ans;
    return 0;
}