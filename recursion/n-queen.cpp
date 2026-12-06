#include<iostream>
#include<vector>
using namespace std;

void nQueen(vector<vector<string>>& board, int row, vector<string>& ans){
    if(row==board.size()-1){
        board.push_back(ans);
        return;
    }
    for(int i=0; i<board.size(); i++){
        if(isSafe()){
            ans[row][i]='Q';
            nQueen(board, row+1, ans);
            ans[row][i]='.';
        }
    }
}

int main(){

    return 0;
}