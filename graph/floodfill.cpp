#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& image, vector<vector<bool>>& v, int ori, int newColor, int sr,int sc){
    if(sr<0 || sc<0 || sr>=image.size() || sc>=image[0].size()){
        return ;
    }
    v[sr][sc]=true;
    image[sr][sc]=newColor;
    vector<vector<int>> arr = {{0,-1}, {0,1}, {1,0}, {-1,0}};
    for(int i=0; i<4; i++){
        if(image[sr+arr[i][0]][sc+arr[i][1]] == ori && v[sr+arr[i][0]][sc+arr[i][1]]!=true){
            dfs(image, v, ori, newColor, sr+arr[i][0], sc+arr[i][1]);
        }
    }
    
}


vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor){
    int originalColor = image[sr][sc];
    int n=image.size();
    vector<vector<bool>> v(n, vector<bool>(n,0));
    if(image[sr][sc]!=newColor){
    dfs(image, v, originalColor, newColor, sr, sc);
    }else{
        return image;
    }
    return image;
}




void printArray(vector<vector<int>>& image) {
    for (auto& row : image) {
        for (auto& pixel : row) {
            cout << pixel << " ";
        }
        cout << "\n";
    }
}

int main() {
  
    vector<vector<int>> image = {
        {1, 1, 1}, 
        {1, 1, 0}, 
        {1, 0, 1}};
    
    int sr = 1, sc = 1, newColor = 2;

    vector<vector<int>> result = 
        floodFill(image, sr, sc, newColor);

    printArray(result);

    return 0;
}