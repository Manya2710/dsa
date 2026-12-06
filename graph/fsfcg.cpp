#include<iostream>
#include<vector>
using namespace std;


void dfs(vector<vector<int>>& adjList, int n, vector<bool>& v, vector<int> &ans){
    if(v[n]==false){
        ans.push_back(n);
        v[n]=true;
    }
    for(int i=0; i<adjList[n].size(); i++){
        if(v[adjList[n][i]]==false){
            dfs(adjList, adjList[n][i],v, ans);
        }
    }
}


vector<vector<int>> depthFirstSearch(int V, int E, vector<vector<int>> &edges)
{
    vector<vector<int>> adjList(V);
    for(int i=0; i<edges.size(); i++){
        adjList[edges[i][0]].push_back(edges[i][1]);
        adjList[edges[i][1]].push_back(edges[i][0]);
    }
    
    vector<vector<int>> finalAns;
    vector<bool> v(V, false);
    for(int i=0; i<V; i++){
        if (v[i] == false) {
            vector<int> ans;
            cout<<i<<" ";
            dfs(edges, i, v, ans);
            finalAns.push_back(ans);
        }
    }
    return finalAns;
}




int main(){
     int V = 5, E = 4;
    vector<vector<int>> edges = {{0, 1}, {0, 2}, {1, 2}, {3, 4}}; 
    cout<<4<<endl;
    vector<vector<int>> result = depthFirstSearch(V, E, edges);
    cout<<5<<endl;
    for(int i=0; i<result.size(); i++){
        for(int j=0; j<result[i].size(); j++){
            cout<<result[i][j]<<" ";
        }
    }

    return 0;
}

