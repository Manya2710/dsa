#include <bits/stdc++.h>
using namespace std;

void createGraph(vector<vector<int>> &adjList, int u, int v){
    adjList[u].push_back(v);
    adjList[v].push_back(u);
}
//undirected
void shortestPath(vector<vector<int>>& adjList, vector<int>& v, vector<int>& parent, int source){
    queue<int> q;
    q.push(source);
    v[source]=1;
    parent[1]=-1;
    while(!q.empty()){
        int front = q.front();
        q.pop();
        for(auto neighbour : adjList[front]){
            if(!v[neighbour]){
            v[neighbour]=1;
            q.push(neighbour);
            parent[neighbour]=front;
            }
        }
    }
}
int main(){
    vector<vector<int>> adjList(9);
    createGraph(adjList, 1, 2);
    createGraph(adjList, 1, 3);
    createGraph(adjList, 1, 4);
    createGraph(adjList, 2, 5);
    createGraph(adjList, 5, 8);
    createGraph(adjList, 3, 8);
    createGraph(adjList, 4, 6);
    createGraph(adjList, 6, 7);
    createGraph(adjList, 7, 8);
    vector<int> v(9,0);
    vector<int> parent(9);
    shortestPath(adjList, v, parent,1);
    int destination = 8;
    stack<int> s;
    while(destination!=-1){
        s.push(destination);
        destination = parent[destination];
    }
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    // while(destination !=-1){
    //     cout<<destination<<" ";
    //     destination=parent[destination];
    // }
return 0;
}