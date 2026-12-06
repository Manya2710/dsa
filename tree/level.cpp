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


// void printLevelOrder(Node* root){
//     if(root==NULL){
//         return;
//     }
//     queue<Node*> q;
//     q.push(root);
//     q.push(NULL);
//     while(!q.empty()){
//         Node* node=q.front();
//         q.pop();
//         if(node!=NULL){
//             cout<<node->data<<" ";
//             if(node->left)
//             q.push(node->left);
//             if(node->right)
//             q.push(node->right);
//         }
//          else if(!q.empty()){
//             q.push(NULL);
//         }
//     }

// }


void level_order_traversal(Node* root){
  queue<Node*>q;
  q.push(root);


  while(!q.empty()){

    for(int i=0;i<q.size();i++){
    Node* temp=q.front();
    q.pop();
    cout<<temp->data<<" ";
    if(temp->left!=NULL){
        cout<<endl;
        q.push(temp->left);}
    if(temp->right!=NULL){q.push(temp->right);}
    }
    //cout<<endl;
    }
}


int levelOrder(Node* root){
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    int ans=0;
    while(!q.empty()){
        int level=q.size();
        int firstInd=q.front().second;
        int lastInd=q.back().second;
        for(int i=0; i<level; i++){
            int ind=q.front().second;
            Node* curr=q.front().first;
            q.pop();
            if(curr->left){
                q.push({curr->left, (2*ind)+1});
            }
            if(curr->right){
                q.push({curr->right, (2*ind)+2});
            }
        }
        ans=max(ans, (lastInd-firstInd+1));
    }
    return ans;
}
// int sumAtK(Node* root, int k){
//     if(root==NULL) {
//         return -1;
//     }
//     queue<Node*> q;
//     q.push(root);
//     q.push(NULL);
//     int level=0;
//     int sum=0;

//     while(!q.empty()){
//         Node* node=q.front();
//         q.pop();

//         if(node!=NULL){
//             if(level==k){
//                 sum+=node->data;;
//             }
//             if(node->left){
//                 q.push(node->left);
//             }
//             if(node->right){
//                 q.push(node->right);
//             }
//         }
//         else if(!q.empty()){
//             q.push(NULL);
//             level++;
//         }
//     }

//     return sum;
// }

int main(){
    class Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    // root->left->left=new Node(4);
    root->left->right=new Node(5);
    // root->right->left=new Node(6);
    // root->right->right=new Node(7);

    //printLevelOrder(root);
    cout<<levelOrder(root);
    
    return 0;
}