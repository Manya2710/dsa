#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;
using vb = vector<bool>;
class Disjoint{
    vi parent, rank;
    public:
    Disjoint(int n){
        parent.resize(n+1, 0);
        rank.resize(n+1,0);
        for(int i=0; i<=n; i++){
            parent[i]=i;
        }
    }

    int findUltimateParent(int n){
        if(n==parent[n]){
            return n;
        }
        return parent[n] = findUltimateParent(parent[n]);
    }

    void unionByRank(int u, int v){
        int ultimateP_u = findUltimateParent(u);
        int ultimateP_v = findUltimateParent(v);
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
};


int main() {
    Disjoint dj(7);
    dj.unionByRank(1,2);
    dj.unionByRank(2,3);
    dj.unionByRank(4,5);
    dj.unionByRank(6,7);
    dj.unionByRank(5,6);
    if(dj.findUltimateParent(3) == dj.findUltimateParent(7)){
        cout<<"3 & 7 Same component"<<endl;
    }else{
        cout<<"3 & 7 not same component"<<endl;
    }
    dj.unionByRank(7,3);
    if(dj.findUltimateParent(3) == dj.findUltimateParent(7)){
        cout<<"3 & 7 Same component"<<endl;
    }else{
        cout<<"3 & 7 not same component"<<endl;
    }

    return 0;
}