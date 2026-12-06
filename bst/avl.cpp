#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int val){
        data=val;
        left=NULL;
        right=NULL;
        height=1;
    }
};

int height(Node* root){
    if(root==NULL){return 0;}
    return root->height;
}

int balanceFactor(Node* root){
    if(root==NULL){return 0;}
    return height(root->left) - height(root->right);
}

Node* rotateRight(Node* root){
    Node* m = root->left;
    Node* n = m->right;
    m->right=root;
    root->left=n;

    root->height=1+max(height(root->left), height(root->right));
    m->height = 1+max(height(m->left), height(m->right));
}