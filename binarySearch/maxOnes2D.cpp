#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9+7;
#define f(i,a,b) for(ll i=a; i<b; i++)
using vi = vector<int>;
using vvi = vector<vi>; 
using vb = vector<bool>;
using vvb = vector<vb>;

int func(vvi& v, int i){
    int ans=-1;
    int l=0, r=v[i].size()-1;
    while(l<=r){
        int mid=l+(r-l)/2;
        if(v[i][mid]==1){
            ans=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return ans;
}
int main(){
    vector<vector<int>> v = {{0,0,0,1}, {0,0,1,1}, {0,0,1,1}, {0,0,0,0}};
    int maxNo= -1, ind=-1;
    int n=v.size();
    int m = v[0].size();
    for(int i=0; i<n; i++){
        int index = func(v, i);
        if(index!=-1 && m-index>maxNo){
            maxNo=m-index;
            ind=i;
        }
    }
    cout<<ind+1;
}