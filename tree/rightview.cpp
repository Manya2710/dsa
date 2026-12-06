// #include <bits/stdc++.h>
// using namespace std;

// class Node{
//     public:
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val){
//         data=val;
//         left=NULL;
//         right=NULL;
//     }
// };

// void rightView(Node* root){
//     if(root==NULL){
//         return;
//     }

//     queue<Node*> q;
//     q.push(root);

//     while(!q.empty()){
//         for(int i=0; i<q.size(); i++){
//             Node* curr = q.front();
//             q.pop();

//             if(i == 0){
//                 cout<<curr->data<<" ";
//             }
//             if(curr->left!=NULL){
//                 q.push(curr->left);
//             }
//              if(curr->right!=NULL){
//                 q.push(curr->right);
//             }
//         }
//     }
// }


// int main(){
//     class Node* root=new Node(1);
//     root->left=new Node(2);
//     root->right=new Node(3);
//     root->left->left=new Node(4);
//     root->left->right=new Node(5);
//     root->right->left=new Node(6);
//     root->right->right=new Node(7);
//     root->left->right->left=new Node(8);


//     rightView(root);
//     return 0;
// }


#include <iostream>
#include<vector>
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

void rightView(Node* root,vector<int>& ans, int level){
    if(root==NULL){
        return;
    }
    if(level==ans.size()){
        ans.push_back(root->data);
    }
    rightView(root->right, ans, level+1);
    rightView(root->left, ans, level+1);
}
int main(){
    class Node* root = new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->right->left=new Node(6);
    root->right->right=new Node(7);
    root->left->right->left=new Node(8);
    vector<int> ans;
    rightView(root, ans, 0);
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}