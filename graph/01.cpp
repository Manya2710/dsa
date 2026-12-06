#include <bits/stdc++.h>
using namespace std;


void bfs(vector<vector<int>>& mat, int i, int j){
    vector<vector<int>>v = { {-1,0}, {0,-1}, {0,1},{1,0}};
    queue<pair<int, pair<int,int>>> q;
    q.push({0, {i,j}});
    while(!q.empty()){
        int nodeI = q.front().second.first, nodeJ = q.front().second.second;
        int dist = q.front().first;
        q.pop();
        for(int k=0; k<4; k++){
            int newI=nodeI+v[k][0];
            int newJ=nodeJ+v[k][1];
            if(newI<0 || newJ<0 || newI>=mat.size() || newJ>=mat[0].size()){
                break;
            }
            if(mat[newI][newJ]==0){
                dist++;
                mat[i][j]=dist;
                return;
            }
            else{
                dist++;
                q.push({dist, {newI, newJ}});
            }
        }
    }
}
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(mat[i][j]==1){
                    bfs(mat, i, j);
                }
            }
        }
        return mat;
    }


int main(){
vector<vector<int>> mat = {{0,0,0}, {0,1,0}, {1,1,1}};
vector<vector<int>> ans = updateMatrix(mat);
for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
        cout<<ans[i][j]<<" ";
    }
    cout<<endl;
}
    return 0;
}