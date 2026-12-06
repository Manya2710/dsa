#include<iostream>
#include<vector>
using namespace std;

void addEdge(vector<vector<int>> &adjList, int u, int v){
    adjList[u].push_back(v);
    adjList[v].push_back(u);
}

void dfs(vector<vector<int>>& adjList, int n, vector<bool>& v){
    if(!v[n]){
        cout<<n<<" ";
        v[n]=true;
    }
    for(int i=0; i<adjList[n].size(); i++){
        if(!v[adjList[n][i]]){
            dfs(adjList, adjList[n][i], v);
        }
    }
}

void printGraph(vector<vector<int>> & adjList){
    for(int i=0; i<adjList.size(); i++){
        cout<<i<<"->";
        for(int j=0; j<adjList[i].size(); j++){
            cout<<adjList[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    vector<vector<int>> adjList(5);
    addEdge(adjList, 0, 1);
    addEdge(adjList, 1, 2);
    addEdge(adjList, 1, 4);
    addEdge(adjList, 2, 3);
    addEdge(adjList, 3, 4);
    vector<bool> v(5,false);
    dfs(adjList, 0, v);
    // printGraph(adjList);
    return 0;
}