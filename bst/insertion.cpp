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

Node* insertIntoBST(Node* root, int n){
    if(root==NULL){
        root = new Node(n);
        return root;
    }
    if(root->data > n){
        root->left = insertIntoBST(root->left, n);
    }
    else{
        root->right = insertIntoBST(root->right, n);
    }
    return root;
}

void inorder(Node* root){
    if(root==NULL){
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);

}

int main(){
    class Node* root = new Node(6);
    root->left = new Node(4);
    root->right = new Node(8);
    root->left->left = new Node(3);
    root->left->right = new Node(5);
    root->right->right = new Node(9);
    root->right->left = new Node(7);

    insertIntoBST(root, 1);
    inorder(root);
    return 0;
}
