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

void func(vector<int>& temp, Node* root){
    if(root==NULL)return;
    func(temp, root->left);
    temp.push_back(root->data);
    func(temp, root->right);
}

int main(){
    Node* root=new Node(5);
    root->left=new Node(3);
    root->right=new Node(6);
    root->left->left=new Node(2);
    root->left->right=new Node(4);
    root->left->left->left=new Node(1);
    vector<int> temp;
    int k=2;
    func(temp, root);
    int n=temp.size();
    cout<<temp[n-k];
}
