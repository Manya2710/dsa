#include<bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;
using vb = vector<bool>;
class Solution{
public:

    vi parent, rank;
    void func(int n){
        parent.resize(n+1, 0);
        rank.resize(n+1,0);
        for(int i=0; i<=n; i++){
            parent[i]=i;
        }
    }

    int findUP(int n){
        if(n==parent[n]){
            return n;
        }
        return parent[n] = findUP(parent[n]);
    }

    void unite(int u, int v){
        int ultimateP_u = findUP(u);
        int ultimateP_v = findUP(v);
        if(ultimateP_u == ultimateP_v){
            return;
        }
        if(rank[ultimateP_u]<rank[ultimateP_v]){
            parent[ultimateP_u]=ultimateP_v;
        }else if(rank[ultimateP_u]>rank[ultimateP_v]){
            parent[ultimateP_v]=ultimateP_u;
        }else{
            parent[ultimateP_v]=ultimateP_u;
            rank[ultimateP_u]++;
        }
    }
vector<int> numOfIslands(int n, int m, vector<vector<int>> &A){
        vi ans;
        int cnt=0;
        func(n*m);
        vvi adj(n, vi(m, 0));
        vvi dir={{0,-1}, {0,1}, {1,0}, {-1,0}};
        int count=0;
        for(auto it:A){
            if(adj[it[0]][it[1]]==1){
                ans.push_back(count);
                continue;
            }
            int i=(it[0]*(m))+it[1];
            adj[it[0]][it[1]]=1;
            count++;
            for(int j=0; j<4; j++){
                int new0=it[0]+dir[j][0];
                int new1=it[1]+dir[j][1];
                if(new0>=0 && new0<n && new1>=0 && new1<m && adj[new0][new1]==1){
                    int newI=(new0*m)+new1;
                    if(findUP(newI)!=findUP(i)){
                        unite(i, newI);
                        count--;
                    }
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};


int main(){
    Solution s;
    vvi A={{0,0}, {0,0}, {1,1}, {1,0}, {0,1}, {0,3}, {1,3}, {0,4}, {3,2}, {2,2}, {1,2}, {0,2}};
    vi ans = s.numOfIslands(4, 5, A);
    for(int i:ans){
        cout<<i<<" ";
    }
}