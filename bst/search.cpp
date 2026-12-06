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

bool search(Node* root, int key){
    if(root == NULL){
        return false;
    } 
    if(root->data == key){
        return true;
    } else if(root->data > key){
        return search(root->left, key);
    } else{
        return search(root->right, key);
    }
    return false;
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

    cout<<search(root, 3)<<endl;
   // inorder(root);
    return 0;
}