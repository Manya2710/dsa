#include <iostream>
#include <queue>
#include <vector>
using namespace std;

vector<int> func(vector<int>& v, int k){
    deque<pair<int, int>> q;
    vector<int> ans;
    for(int i=0; i<k; i++){
        while(!q.empty() && q.back().first<v[i]){
            q.pop_back();
        }
        q.push_back({v[i], i});
    }
    ans.push_back(q.front().first);
    for(int i=k; i<v.size(); i++){
        while(!q.empty() && q.front().second<=(i-k)){
            q.pop_front();
        }
        while(!q.empty() && q.back().first<v[i]){
            q.pop_back();
        }
        q.push_back({v[i], i});
        ans.push_back(q.front().first);
    }
    return ans;
}
int main(){
    vector<int> nums={1,2,3,4,5,6,7,8};
    int k = 3;
    vector<int> ans=func(nums, k);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}