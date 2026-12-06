#include<iostream>
#include<vector>
#include<map>
using namespace std;
void permutation(vector<int>& v, int i, vector<vector<int>>& a){
    if(i==v.size()){
        a.push_back(v);
        return;
    }
    for(int j=i; j<v.size(); j++){
        swap(v[j], v[i]);
        permutation(v,i+1,a);
        swap(v[j], v[i]);
    }
}
int main(){
    vector<int> v;
    v={1,2,3};
    vector<vector<int>> a;
    permutation(v, 0, a);
    for(int i=0; i<a.size(); i++){
        for(int j=0; j<a[0].size(); j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}