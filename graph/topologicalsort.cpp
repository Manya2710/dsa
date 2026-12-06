#include<iostream>
#include<vector>
#include<stack>
#include<queue>
using namespace std;

void addEdge(vector<vector<int>>& mat, int u, int v){
    mat[u].push_back(v);
}

void topoSort(vector<vector<int>>& mat, vector<bool>& v, stack<int>& s, int n){
    if(v[n]==0){
        v[n]=1;
    }
    for(int i=0; i<mat[n].size(); i++){
        if(v[mat[n][i]]==0){
            topoSort(mat, v, s, mat[n][i]);
        }
    }
    s.push(n);
}

// void topoSort(vector<vector<int>>& mat, vector<int>& v){
//         queue<int> q;
//         q.push(0);
//         v[0]=1;
//         while(!q.empty()){
//             int a=q.front();
//             q.pop();
//             cout<<a<<" ";
//             for(int i=0; i<mat[a].size(); i++){
//                 if(v[mat[a][i]]==false){
//                 q.push(mat[a][i]);
//                 v[mat[a][i]]=true;
//                 }
//             }
//         }
//     }

void inDgree(vector<vector<int>>& mat, vector<int>& inDeg){
    for(int i=0; i<mat.size(); i++){
        for(int j=0; j<mat[i].size(); j++){
            inDeg[mat[i][j]]++;
        }
    }
}

void topologicalBFS(vector<vector<int>>& mat, vector<int>& inDeg,int v){
    queue<int> q;
    for(int i=1; i<v; i++){
        if(inDeg[i]==0){
            q.push(i);
        }
    }
    while(!q.empty()){
        int front = q.front();
        q.pop();
        cout<<front<<" ";
        int k=0;
        for(auto neighbour:mat[front]){
            inDeg[neighbour]--;
            if(inDeg[neighbour]==0){
                q.push(neighbour);
            }
        }
    }
}

int main(){
int n=7;
    vector<vector<int>> mat(n);
    addEdge(mat, 1, 2);
    addEdge(mat, 1, 3);
    addEdge(mat, 2, 4);
    addEdge(mat, 3, 4);
    addEdge(mat, 4, 5);
    addEdge(mat, 4, 6);
    addEdge(mat, 5, 6);
    vector<int> inDeg(n,0);

    inDgree(mat, inDeg);
    // for(int i=0; i<inDeg.size(); i++){
    //     cout<<i<<" "<<inDeg[i]<<endl;
    // }
    stack<int> s;
    vector<bool> v(n, 0);
    topoSort(mat, v, s, 1);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;

}