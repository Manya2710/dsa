#include <bits/stdc++.h>
using namespace std;


bool check(vector<vector<char>>& board, string word, vector<vector<bool>>& vis, int i, int j, int l){
    vis[i][j]=1;
    vector<pair<int, int>> dir = {{-1,0}, {1,0}, {0,-1}, {0,1}};
    bool flag=true;
    for(int k=0; k<4; k++){
        int newI = i+dir[k].first;
        int newJ = j+dir[k].second;
        if(newI>=0 && newI<board.size() && newJ>=0 && newJ<board[0].size() && !vis[newI][newJ]){
            if( board[newI][newJ]==word[l]){
                flag=check(board, word, vis, newI, newJ, l+1);
            }
        }
        if(flag){
            return 1;
        }
    }
    return 0;
}
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size(), m = board[0].size();
        vector<vector<bool>> vis(n, vector<bool>(m, 0));
        for(int i=0; i<board.size(); i++){
            for(int j=0; j<board[0].size(); j++){
                if(board[i][j]==word[0]){
                    if(check(board, word, vis, i, j, 0)){
                        return 1;
                    }
                }
            }
        }
        return 0;
    }



    int main(){
        vector<vector<char>> board = {{'A', 'B', 'C', 'E'}, {'S', 'F', 'C', 'S'}, {'A', 'D', 'E', 'E'}};
        string word = "ABCCED";

        cout<<exist(board, word);

        return 0;
    }