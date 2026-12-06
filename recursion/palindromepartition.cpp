#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string& t){
    if(t.size()==1){
        return 1;
    }
    int n=t.size();
    for(int i=0; i<n/2; i++){
        if(t[i]!=t[n-i-1]){
            return 0;
        }
    }
    return 1;
}
void func(string& s, int i, vector<vector<string>>& finalans, vector<string>& ans){
    if(i==s.size()){
        finalans.push_back(ans);
        return ;
    }
    for(int k=i; k<s.size(); k++){
        string t = s.substr(i, k-i+1);
        if(isPalindrome(t)){
            ans.push_back(t);
            func(s, i+1, finalans, ans);
            ans.pop_back();
        }
    }

}

int main(){
    string s = "aab";
    vector<vector<string>> finalans;
    vector<string> ans;
    func(s, 0, finalans, ans);
    for(int i=0; i<finalans.size(); i++){
        for(int j=0; j<finalans[i].size(); j++){
            cout<<finalans[i][j]<<" ";
        }
        cout<<endl;
    }
}