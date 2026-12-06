#include<iostream>
#include<vector>
#include<queue>

using namespace std;
const int N = 2e5+5;
using vi = vector<int>;
using vvi = vector<vector<int>>;
using ll = long long;
#define f(i, a, b)  for(int i=a; i<b; i++);
vvi adj(N);
//undirected
    void addEdgeUndirected(int u, int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

//directed
    void addEdgeDirected(int u, int v){
        adj[u].push_back(v);
    }

    void printGraph(int n){
    for(int i=0; i<n; i++){
        cout<<i<<"->";
        for(int j=0; j<adj[i].size(); j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
    }
//using bfs undirected
    bool cycleDetectionUndirectedBFS(int n){
        vector<bool> v(n, false);
       vi parent(n,-1);
        queue<int> q;
        q.push(0);
        parent[0]=-1;
        v[0]=true;
        while(!q.empty()){
            int front = q.front();
            q.pop();
            for(int i=0; i<adj[front].size(); i++){
                if(!v[adj[front][i]]){
                    q.push(adj[front][i]);
                    v[adj[front][i]]=true;
                    parent[adj[front][i]]=front;
                } 
                else if(v[adj[front][i]]==true && parent[front]!=adj[front][i]){
                    return 1;
                }
            }
        }
        return 0;
    }
    
    vi inDegree(int n){
        vi inDeg(n, 0);
        for(int i=0; i<n; i++){
            for(auto j:adj[i]){
                inDeg[j]++;
            }
        }
        int i;
        f(i, 0, n){
            cout<<inDeg[i]<<" ";
        }
        return inDeg;
    }
// directed bfs
bool directedBFS(int n, vi& inDeg){
    queue<int> q;
    for(int i=0; i<n ;i++){
        if(inDeg[i]==0){
            q.push(i);
        }
    }
    ll count=1;
    while(!q.empty()){
        int a = q.front();
        q.pop();
        int i;
        f(i, 0, adj[a].size()){
            // if(!inDeg[adj[a][i]]==0){
                inDeg[adj[a][i]]--;
                if(inDeg[adj[a][i]]==0){
                    q.push(adj[a][i]);
                
                    count++;
                }
            // }
        }
    }
    if(count==n){
        return false;
    }
return true;

}
//using dfs undirected

bool cycleDetectionUndirectedDFS(int n, vector<bool>& v, vi& parent){
    if(!v[n]){
        v[n]=true;
    }
    
    for(int i=0; i<adj[n].size(); i++){
        if(!v[adj[n][i]]){
            parent[adj[n][i]]=n;
            bool flag=cycleDetectionUndirectedDFS(adj[n][i], v, parent);
            if(flag){return true;}
        }
        else if(v[adj[n][i]]==true && parent[n]!=adj[n][i]){
            return 1;
        }
    }
    return 0;

}

//directed DFS
bool cycleDetectionDirectedDFS(vector<bool>& v, int n, vector<bool>& dv){
    v[n]=true;
    dv[n]=true;
    for(int i=0; i<adj[n].size(); i++){
        if(!v[adj[n][i]]){
            bool flag=cycleDetectionDirectedDFS(v, adj[n][i], dv);
            if(flag==true){return true;}
        }
        else if(dv[adj[n][i]]){
            return true;
        // else{return true;}
        }
    }
    dv[n]=false;
    return false;
}

int main(){

    int n=4;

    // addEdgeDirected(0,1);
    // addEdgeDirected(1,2);
    // addEdgeDirected(2,3);
    // addEdgeDirected(0,3);
    // // addEdgeUndirected(3,4,adjList);
    // // addEdgeUndirected(1,4,adjList);
    // printGraph(4);
    // // vector<bool> v(n, false);
    // // vi parent(n,-1);
    // // v[0]=true;
    // // parent[0]=-1;
    // // cout<<cycleDetection(adjList, 0, v, parent)<<endl;
    // // vector<bool> dv(n,false);
    
    // int i;
   
    // inDegree(n);

    addEdgeUndirected(0,1);
    addEdgeUndirected(0,2);
    addEdgeUndirected(2,1);
    cout<<cycleDetectionUndirectedBFS(3);
    
    // cout<<directedBFS(n, inDeg);
    return 0;
}