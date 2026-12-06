#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* lca(Node* root, int p, int q){
    if(root==NULL){
        return NULL;
    }
    if(root->data>p && root->data>q){
        return lca(root->left, p,q);
    }
    if(root->data<p && root->data<q){
        return lca(root->right, p,q);
    }
    return root;
}

int main(){
    Node* root=new Node(6);
    root->left=new Node(2);
    root->right=new Node(8);
    root->left->left=new Node(0);
    root->left->right=new Node(4);
    root->right->left=new Node(7);
    root->right->right=new Node(9);
    root->left->right->left=new Node(3);
    root->left->right->left=new Node(5);
    int p=2, q=4;
    cout<<lca(root, p, q)->data;
}
