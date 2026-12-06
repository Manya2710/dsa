#include<bits/stdc++.h>
using namespace std;

int func(string& s1, string& s2, int i, int j, int curr, int& maxi){
    if(i==s1.size() || j==s2.size()){
        return 0;
    }
    if(s1[i]==s2[j]){
        curr= 1+func(s1, s2, i+1, j+1, curr+1, maxi);
        maxi=max(maxi, curr);
    }else{
        func(s1, s2, i+1, j, 0, maxi);
        func(s1, s2, i, j+1, 0, maxi);
        curr=0;
    }    
    return curr;
}
int longestCommonSubstr(string& s1, string&s2){
    int maxi=0;
    func(s1, s2, 0, 0, 0, maxi);
    return maxi;
}
int main(){
    string s1 = "abc", s2 = "cabc";
    cout<<longestCommonSubstr(s1, s2);
}