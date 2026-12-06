#include<bits/stdc++.h>
using namespace std;
int change(char c){
    if(c=='A'){
        return 1;
    }
    if(c=='C'){
        return 2;
    }
    if(c=='G'){
        return 3;
    }
    return 4;
}
int main(){

    string s = "AAAAACCCCCAAAAACCCCCCAAAAAGGGTTT";
    int n=s.length();
    int p = 5, base = 1;
    vector<string> ans;
    for(int i=0; i<9; i++){
        base*=p;
    }
    unordered_map<int, int> hash_value;
    int curr_hash=0;
    for(int i=0; i<10; i++){
        curr_hash = (curr_hash*p +change(s[i]));
    }
    hash_value[curr_hash]=1;

    for(int i=1; i<=(n-10); i++){
        curr_hash = (curr_hash-(change(s[i-1])*base));
        curr_hash = curr_hash*p + change(s[i+9]);
        if(hash_value[curr_hash]==1){
            ans.push_back(s.substr(i, 10));
        }
        hash_value[curr_hash]++;
    }

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<endl;
    }
}