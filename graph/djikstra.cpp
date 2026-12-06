#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;
using vvi = vector<vi>;

class Graph{
    public:
    unordered_map<int, list<pair<int, int>>> adj;
    void create(int u, int v, int wt){
        adj[u].push_back({v, wt});
        adj[v].push_back({u, wt});
    }
    void print(int n){
        for(int i=0; i<n; i++){
            cout<<i<<"->";
            for(auto j:adj[i]){
                cout<<"("<<j.first<<","<<j.second<<"), ";
            }
            cout<<endl;
        }
    }
    void shortestDist(vi& dist, int src, priority_queue<vi, vvi, greater<vi>>& pq){
        dist[src]=0;
        pq.push({0, src});
        while(!pq.empty()){
            int u = pq.top()[1];
            pq.pop();
            for(auto i:adj[u]){
                int v = i.first;
                int wt = i.second;
                if(dist[v] > dist[u]+wt){
                    dist[v]=dist[u]+wt;
                    pq.push({dist[v], v});
                }
            }
        }
    }
};
int main(){
    Graph g;
    int n = 5;
    g.create(0, 1, 4);
    g.create(0, 2,8);
    g.create(1,4,6);
    g.create(4,3,10);
    g.create(2,3,2);
    vi dist(n, INT_MAX);
    priority_queue<vi, vvi, greater<vi>> pq;
    g.shortestDist(dist, 0, pq);
    for(auto i:dist){
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}