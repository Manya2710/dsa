#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};

// int height(Node* root){
//     if(root==NULL){
//         return 0;
//     }
//     int lHeight = height(root->left);
//     int rHeight = height(root->right);
//     return max(lHeight, rHeight) + 1;
// }

// int dia(Node* root){
//     if(root==NULL){
//         return 0;
//     }
//     int lh = height(root->left);
//     int rh = height(root->right);
//     int rd = dia(root->right);
//     int ld = dia(root->left);
//     return max(lh+rh+1, max(rd,ld)); 
// }

int oDia(Node* root, int* height){
    if(root==NULL){
        *height=0;
        return 0;
    }

    int lh = 0, rh=0;
    int ldia=oDia(root->left, &lh);
    int rdia=oDia(root->right, &rh);

    int currDia=lh+rh+1;
    *height=max(lh,rh)+1;

    return max(currDia, max(ldia, rdia));
}

int main(){
    class Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->right->left=new Node(6);
    root->right->right=new Node(7);

    //cout<<count(root)<<endl;
    int  height=0;
    cout<<oDia(root, &height)<<endl;

    return 0;
}


