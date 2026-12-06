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

bool validateBST(Node* root, int mini, int maxi){
    if(root==NULL) return 1;
    if(root->data<=mini || root->data>=maxi){
        return 0;
    }
    return validateBST(root->left, mini, root->data) && validateBST(root->right, root->data, maxi);
}

int main(){
    Node* root=new Node(5);
    root->left=new Node(1);
    root->right=new Node(4);
    root->right->left=new Node(3);
    root->right->right=new Node(6);
    cout<<validateBST(root, INT_MIN, INT_MAX);
}
