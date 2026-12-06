#include <bits/stdc++.h>
using namespace std;

class Graph{
    int vertex;
    
    public:
    vector<pair<int, pair<int,int>>> adj;
    vector<int> parent, rank;
    Graph(int V){
        vertex=V;
        parent.resize(vertex);
        rank.resize(vertex);
        adj.resize(vertex);
        for(int i=0; i<=vertex; i++){
            parent[i]=i;
            rank[i]=0;
        }
    }

    int ultimateParent(int n){
        if(parent[n]==n){
            return n;
        }
        return ultimateParent(parent[n]);
    }

    void unionByRank(int u, int v){
        int ul_U = ultimateParent(u);
        int ul_V = ultimateParent(v);
        if(ul_U==ul_V){
            return;
        }
        if(rank[ul_U]>rank[ul_V]){
            parent[ul_V]=ul_U;
        }else if(rank[ul_U]<rank[ul_V]){
            parent[ul_U]=ul_V;
        }else{
            parent[ul_V]=ul_U;
            rank[ul_U]++;
        }
    }

};
bool comparator(vector<int>& a, vector<int>& b){
    if(a[2]<=b[2]){
        return 1;
    }
    return 0;
}
int kruskalsMST(int V, vector<vector<int>>& edges){
    sort(edges.begin(), edges.end(), comparator);
    Graph dsu(V);
    int cost=0, count=0;

    for(auto e:edges){
        int x = e[0], y = e[1], z = e[2];

        if(dsu.ultimateParent(x)!=dsu.ultimateParent(y)){
            dsu.unionByRank(x, y);
            cost+=z;
            if(++count == V-1){break;}
        }
    }
    return cost;
}


int main(){
    vector<vector<int>> edges = {
        {0, 1, 10}, {1, 3, 15}, {2, 3, 4}, {2, 0, 6}, {0, 3, 5}
    };
    
    cout<<kruskalsMST(4, edges);
    return 0;
}