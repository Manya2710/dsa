#include<iostream>
#include<vector>
using namespace std;

void addEdgeUnDirected(vector<vector<int>> &mat, int i, int j){
    mat[i].push_back(j);
    mat[j].push_back(i);
}

void addEdgeDirected(vector<vector<int>> &mat, int i, int j){
    mat[i].push_back(j);
}

void displayGraph(vector<vector<int>> &mat){
    int n=mat.size();
    for(int i=0; i<n; i++){
        cout<<i<<" "<<":"<<" ";
        for(int j:mat[i]){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

int main() {
    int v = 4;
    vector<vector<int>> mat(v); 
    addEdgeDirected(mat, 0, 1);
    addEdgeDirected(mat, 0, 2);
    addEdgeDirected(mat, 1, 2);
    addEdgeDirected(mat, 2, 3);

    displayGraph(mat);

    return 0;
}
















































// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;
// void addDirectedEdge(vector<vector<int>>& mat, int u, int v){
//     mat[u].push_back(v);
// }

// void addUnDirectedEdge(vector<vector<int>>& mat, int u, int v){
//     mat[u].push_back(v);
//     mat[v].push_back(u);
// }

// void kahnAlgo(vector<vector<int>>& mat, int v){
//     vector<int> inDegree(v, 0);
//     for(int i=0; i<v; i++){
//         for(int j=0; j<mat[i].size(); j++){
//             inDegree[mat[i][j]]++;
//         }
//     }

//     queue<int> q;
//     for(int i=1; i<v; i++){
//         if(inDegree[i]==0){
//             q.push(i);
//         }
//     }

//     while(!q.empty()){
//         int f=q.front();
//         q.pop();
//         cout<<f<<" ";
//         for(int i=0; i<mat[f].size(); i++){
//             inDegree[mat[f][i]]--;
//             if(inDegree[mat[f][i]]==0){
//             q.push(mat[f][i]);
//         }
        

//     }

// }
// }

// // void displayGraph(vector<vector<int>> &mat){
// //     int n=mat.size();
// //     for(int i=0; i<n; i++){
// //         cout<<i<<" "<<":"<<" ";
// //         for(int j:mat[i]){
// //             cout<<j<<" ";
// //         }
// //         cout<<endl;
// //     }
// // }

// int main(){
//     int v=6;
//     vector<vector<int>> mat(v);
//     addDirectedEdge(mat, 1,2);
//     addDirectedEdge(mat, 1,3);
//     addDirectedEdge(mat, 2,5);
//     addDirectedEdge(mat, 3,5);
//     addDirectedEdge(mat, 5,4);
//     kahnAlgo(mat, v);

//     return 0;

// }