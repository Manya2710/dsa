#include<bits/stdc++.h>
using namespace std;

int maxSumDistinctTriplet(vector<int>& x, vector<int>& y) {
        map<int, int> m;
        int n=x.size();
        for(int i=0; i<n; i++){
            if(m.find(x[i])==m.end()){
                m[x[i]]=y[i];
            }else{
                m[x[i]]=max(m[x[i]], y[i]);
            }
        }
        if(m.size()<3){
            return -1;
        }
        vector<int> ans(m.size());
        for(int i=0; i<m.size(); i++){
            ans[i]=m[i];
        }
        int s=m.size();
        sort(ans.begin(), ans.end());
        return ans[s-1]+ans[s-2]+ans[s-3];
    }

int main() {
    vector<int> x={1,2,1,2}, y={4,5,6,7};
    cout<<maxSumDistinctTriplet(x, y);
   return 0;
}