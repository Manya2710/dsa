#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;
using vvi = vector<vi>;

class Graph{
    public:

    unordered_map<int, list<pair<int, int>>> adj;
    
    void create(int u, int v, int wt){
        adj[u].push_back({v, wt});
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

    void topoSort(vector<bool>& v, stack<int>& s, int n){
        v[n]=1;
        for(auto i:adj[n]){
            if(v[i.first]==0){
                topoSort(v, s, i.first);
            }
        }
    s.push(n);
    }

    void shortestDist(vi& dist, stack<int>& s, int src){
        dist[src]=0;
        while(!s.empty()){
            int top=s.top();
            s.pop();
            if(dist[top]!=INT_MAX){
                for(auto i:adj[top]){
                    if(dist[top]+i.second<dist[i.first]){
                        dist[i.first]=dist[top]+i.second;
                    }
                }
            }
        }
    }
};

int main(){
    Graph g;
    int n = 6;
    g.create(0, 1, 5);
    g.create(0, 2,3);
    g.create(1,2,2);
    g.create(1,3,6);
    g.create(2,3,7);
    g.create(2,4,4);
    g.create(2,5,2);
    g.create(3,4,-1);
    g.create(4,5,-2);

    // g.print(n);

    stack<int> s;
    vector<bool> v(n, 0);
    for(int i=0; i<n; i++){
        if(!v[i]){
        g.topoSort(v, s, i);
        }
    }
    // while(!s.empty()){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    cout<<endl;
    vi dist(n, INT_MAX);
    g.shortestDist(dist, s, 1);
    for(int i=0; i<n; i++){
        cout<<i<<"->"<<dist[i]<<endl;
    }
    return 0;
    
}

