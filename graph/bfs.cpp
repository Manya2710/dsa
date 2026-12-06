#include<iostream>
#include<unordered_map>
#include<vector>
#include<queue>
//template <typename T>
//if we use the above line we can add any sort of data in the graph,i.e., make it more generic(just write it in main fun Graph<int/string> g)
using namespace std;

// class Graph{
//     public:
//     unordered_map<int, list<int>> adj;

//     void addEdge(int u, int v, bool direction){
//         //direction==0 ->undirected
//         //direction==1 ->directed
//         adj[u].push_back(v);

//         if(direction==0){
//             adj[v].push_back(u);
//         }
//     }

//     void printAdjList(){
//         for(auto i:adj){
//             cout<<i.first<<"->";
//             for(auto j:i.second){
//                 cout<<j<<", ";
//             }
//             cout<<endl;
//         }
//     }
// };

// int main(){
//     Graph g;
//     g.addEdge(0,1,0);
//     g.addEdge(0,2,0);
//     g.addEdge(1,3,0);
//     g.addEdge(2,4,0);
//     g.addEdge(3,4,0);
//     g.printAdjList();
//     return 0;
// }

// class Graph{
//     public:
//     unordered_map<int,vector<int>>adj;
//     void addEdge(int u, int v, bool direction){
//         adj[u].push_back(v);
//         if(direction==0){
//         adj[v].push_back(u);
//         }
//     }

//     void displayGraph(){
//         for(auto i:adj){
//             cout<<i.first<<" -> ";
//             for(int j=0;j<i.second.size();j++){
//                 cout<<i.second[j]<<" ";
//             }
//             cout<<endl;
//         }
//     }


//     void bfs(int nodes){
//         queue<int> q;
//         q.push(0);
        
//         vector<bool> v(nodes,false);
//         v[0]=true;
//         while(!q.empty()){
//             int a=q.front();
//             q.pop();
//             cout<<a<<" ";
//             for(int i=0; i<adj[a].size(); i++){
//                 if(v[adj[a][i]]==false){
//                 q.push(adj[a][i]);
//                 v[adj[a][i]]=true;
//                 }
//             }
//         }
//     }
// };

// int main(){
//     Graph g;
//     g.addEdge(0,1,1);
//     g.addEdge(0,2,1);
//     g.addEdge(1,2,1);
//     g.addEdge(2,3,1);
//     g.bfs(4);
//     return 0;
// }



class Graph{
    public:

    unordered_map<int,vector<int>> adj;
    
    void addEdge(int u, int v, bool direction){
        adj[u].push_back(v);
        if(direction==0){
            adj[v].push_back(u);
        }
    }

    void display(){
        for(auto i:adj){
            cout<<i.first<<"->";
            for(auto j:i.second){
                cout<<i.second[j]<<" ";
            }
            cout<<endl;
        }
    }

    // void bfs(int nodes){
    //     queue<int> q;
    //     q.push(0);
    //     vector<bool> v(nodes,0);
    //     v[0]=1;
    //     while(!q.empty()){
    //         int a=q.front();
    //         q.pop();
    //         cout<<a<<" ";
    //         for(int i=0; i<adj[a].size(); i++){
    //             if(v[adj[a][i]]==false){
    //             q.push(adj[a][i]);
    //             v[adj[a][i]]=true;
    //             }
    //         }
    //     }
    // }

    void dfs(int n, vector<bool>& v){
        // if(!v[n]){
            cout<<n<<" ";
            v[n]=true;
        // }
        for(int i=0;i<adj[n].size(); i++){
            if(!v[adj[n][i]]){
                dfs(adj[n][i], v);
            }

        }
    }
};

int main(){
    Graph g;
    g.addEdge(0,1,0);
    g.addEdge(1,2,0);
    g.addEdge(2,3,0);
    g.addEdge(1,5,0);
    g.addEdge(8,6,0);
    g.addEdge(7,6,0);
    g.addEdge(4,7,0);
    vector<bool> v(8,0);
    g.dfs(0,v);
    for(int i=0; i<v.size(); i++){
        if(v[i]==false){
            g.dfs(i,v);
        }
    }
    return 0;
}

