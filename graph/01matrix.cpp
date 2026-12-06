#include<bits/stdc++.h>
using namespace std;

void bfs(vector<vector<int>>& grid, int i, int j){
    queue<pair<int, int>> q;
    q.push({i,j});
    grid[i][j]=0;
    vector<vector<int>>v = {{1,0}, {-1,0}, {0,1}, {0,-1}};
    while(!q.empty()){
        int sr = q.front().first;
        int sc = q.front().second;
        q.pop();
        for(int k=0; k<4; k++){
            int newsr = sr+v[k][0], newsc = sc + v[k][1];
            if (newsr >= 0 && newsr < grid.size() && newsc >= 0 && newsc < grid[0].size() && grid[newsr][newsc] == 1) {
                grid[newsr][newsc] = 0; 
                q.push({newsr, newsc});
            } 
        }
    }
}
int numEnclaves(vector<vector<int>>& grid) {
    int n=grid.size();
    int m=grid[0].size();
    int ans=0;
    for(int i=0; i<n; i++){
        if(grid[i][0]==1){bfs(grid, i, 0);}
        if(grid[i][m-1]==1)bfs(grid, i, m-1);
    }
    for(int j=0; j<m; j++){
        if(grid[0][j]==1)bfs(grid, 0, j);
        if(grid[n-1][j]==1)bfs(grid, n-1, j);
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(grid[i][j]==1){
                ans++;
            }
        }
    }
    return ans;
}

int main(){
    vector<vector<int>> grid = {{0,1,1,0},{0,0,1,0},{0,0,1,0},{0,0,0,0}};
    cout<<numEnclaves(grid);
    return 0;
}