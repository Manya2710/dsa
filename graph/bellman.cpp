#include <bits/stdc++.h>
using namespace std;


class Solution {
  public:
    vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        vector<int> dist(V, 1e8);
        dist[src]=0;
        for(int i=0; i<V; i++){
            for(auto edge:edges){
            int u = edge[0], v = edge[1], wt = edge[2];
                if(dist[u]!=1e8){
                    if(dist[v]>dist[u]+wt){
                        dist[v]=dist[u]+wt;
                        if(i==V-1){
                            return {-1};
                        }
                    }
                }
            }
        }
        return dist;
    }
};