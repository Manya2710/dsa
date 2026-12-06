#include<bits/stdc++.h>
using namespace std;

class Graph{
    public:
    int vertex;
    int edge;
    vector<vector<pair<int, int>>> adj;
    Graph(int V, int E){
        vertex=V;
        edge=E;
        adj.resize(vertex);
    }

    void addEdge(int u, int v, int wt){
        adj[u].push_back({v, wt});
        adj[v].push_back({u, wt});
    }
    
    int primsMst(){
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> parent(vertex, -1);
        vector<bool> v(vertex, 0);
       
        int total=0;
        pq.push({0,0});
        while(!pq.empty()){
            int u=pq.top().second;
            int wt=pq.top().first;
            pq.pop();
            if(v[u]){
                continue;
            }
            v[u]=true;
            total+=wt;
           
            for(auto edge:adj[u]){
                if(v[edge.first]==0){
                    pq.push({edge.second, edge.first});
                    parent[edge.first]=u;
                }
            }
        }
        for(int i=1; i<parent.size(); i++){
            cout<<parent[i]<<"-"<<i<<endl;
        }
        cout<<endl;
        return total;
    }




};



int main(){
    Graph g(3,3);
    g.addEdge(0,1,2);
    g.addEdge(1,2,1);
    g.addEdge(0,2,0);
    cout<<g.primsMst();

    return 0;
}