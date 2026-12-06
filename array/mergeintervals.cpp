#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> func(vector<vector<int>>& v){
    sort(v.begin(), v.end());
    vector<vector<int>> ans;
    vector<int> prev = {v[0][0], v[0][1]};
    for(int i=1; i<v.size(); i++){
        if(prev[1]>=v[i][0]){
            prev[1]=v[i][1];
        }else{
            ans.push_back(prev);
            prev[0]=v[i][0];
            prev[1]=v[i][1];
        }
    }
    ans.push_back(prev);
    return ans;
}
int main(){
    // vector<vector<int>> v = {{1,4}, {4,5}};
    // vector<vector<int>> res = func(v);
    // for(int i=0; i<res.size(); i++){
    //     for(int j=0; j<res[0].size(); j++){
    //         cout<<res[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    if(cout<<"Hello world"){}
}