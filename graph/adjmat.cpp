#include<iostream>
#include<vector>
using namespace std;

void addEdgeUnDirected(vector<vector<int>> & mat, int u, int v){
    mat[u][v] = 1;
    mat[v][u] = 1;
}

void addEdgeDirected(vector<vector<int>> & mat, int u, int v){
    mat[u][v] = 1;
}

void displayGraph(vector<vector<int>> &mat){
    int n = mat.size();
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    int v=4;
    vector<vector<int>> mat(v, vector<int>(v,0));

    addEdgeUnDirected(mat, 0, 1);
    addEdgeUnDirected(mat, 0, 2);
    addEdgeUnDirected(mat, 1, 2);
    addEdgeUnDirected(mat, 2, 3);
    addEdgeUnDirected(mat, 3, 2);

    displayGraph(mat);
    return 0;
}