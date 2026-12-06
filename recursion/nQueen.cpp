#include <bits/stdc++.h>
using namespace std;
using vvi = vector<vector<string>>;
// using vvi = vector<vector<int>>;
using vi = vector<string>;


bool check(int  n, vi& board, int r, int c){
    for(int i=0; i<n; i++){
        if(board[r][i]=='1'){
            return 0;
        }
    }
    for(int i=0; i<n; i++){
        if(board[i][c]=='1'){
            return 0;
        }
    }
    int i=r;
    int j=c;
    while(i-- && j--){
        if(board[i][j]=='1'){
            return 0;
        }
    }
    i=r;
    j=c;
    while(i>=0 && j<n){
        if(board[i][j]=='1'){
            return 0;
        }
        i--;
        j++;
    }
    return 1;
}
void solve(int n, vvi& board, int row, vi& ans){
    if(row==n){
        board.push_back({ans});
        return;
    }
    for(int i=0; i<n; i++){
        if(check(n, ans, row, i)){
            ans[row][i]='1';
            solve(n, board, row+1, ans);
            ans[row][i]='0';
        }    
    }
}


int main(){
    int n = 4;
    vvi board;
    vi ans(n, string(n, '0'));
    solve(n, board, 0, ans);

    for(int i=0; i<board.size(); i++){
        for(int j=0; j<board[0].size(); j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }

}