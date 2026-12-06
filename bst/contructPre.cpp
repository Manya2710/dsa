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

Node* lca(vector<int>& temp, int preStart, int preEnd){
    if(preEnd<preStart){
        return NULL;
    }
    Node* root=new Node(temp[preStart]);
    int i=preStart;
    int maxi=temp[preStart];
    for(int j=preStart+1; j<temp.size(); j++){
        if(temp[j]<maxi){
            i=j;
        }
    }

    root->left=lca(temp, preStart+1, i);
    root->right=lca(temp, i+1, preEnd);
    return root;
}
void print(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    print(root->left);
    print(root->right);
}
int main(){
    // Node* root=new Node(6);
    // root->left=new Node(2);
    // root->right=new Node(8);
    // root->left->left=new Node(0);
    // root->left->right=new Node(4);
    // root->right->left=new Node(7);
    // root->right->right=new Node(9);
    // root->left->right->left=new Node(3);
    // root->left->right->left=new Node(5);
    // int p=2, q=4;
    // cout<<lca(root, p, q)->data;
    vector<int> pre={1,3};
    Node* root=lca(pre, 0, pre.size()-1);
    print(root);
}
