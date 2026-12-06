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

//max height
// int height(Node* root){
//     if(root==NULL){
//         return 0;
//     }

//     int lH = height(root->left);
//     int rH = height(root->right);
//     return max(lH, rH)+1;
// }

//diameter of tree
// int dia(Node* root){
//     if(root==NULL){
//         return 0;
//     }
//     int lh = height(root->left);
//     int rh = height(root->right);
//     return lh+rh;
// }

//inorder traversal
// void inOrder(Node* root){
//     if(root==NULL){
//         return;
//     }
//     inOrder(root->left);
//     cout<<root->data<<" ";
//     inOrder(root->right);
// }


//identical tree
// bool isSame(Node* root1, Node* root2){
//     if(root1 == NULL && root2 == NULL){
//         return true;
//     }
//     if(root1 == NULL || root2 == NULL){
//         return false;
//     }
//     return isSame(root1->left,root2->left) && isSame(root1->right, root2->right) && (root1->data == root2->data);
// }

//zigzag traversal
// void zigzag(Node* root){
//     if(root==NULL){
//         return;
//     }
//     queue<Node*> q;
//     q.push(root);
//     q.push(NULL);
//     while(!q.empty()){
//         Node* temp=q.front();
//         q.pop();
//         if(temp!=NULL){
//             cout<<temp->data<<" ";
//             if(temp->left) {q.push(temp->left);}
//             if(temp->right) {q.push(temp->right);}
//         }    else if(!q.empty()){
//             q.push(NULL);
//         }
//     }
// }

// //boundary traversal
// void printLeaves(Node* root){
//     if(root==NULL){
//         return;
//     }

//     printLeaves(root->left);
//     if(root->right==NULL && root->left==NULL){
//     cout<<root->data<<" ";
//     }
//     printLeaves(root->right);
// }

// //if(root->left) iska mtlb hai ki root ka left agar non-null hai to....
// void printLeft(Node* root){
//     if(root==NULL || (root->left==NULL && root->right==NULL)){
//         return;
//     }
//     cout<<root->data<<" ";
//     if(root->left){
//         printLeft(root->left);
//     } else{
//         printLeft(root->right);
//     }
// }

// void printRight(Node* root){
//     if(root==NULL || (root->left==NULL && root->right==NULL)){
//         return;
//     }
    
//     if(root->right){
//         printLeft(root->right);
//     } else{
//         printLeft(root->left);
//     }
//     cout<<root->data<<" ";

// }


// void boundary(Node* root){
//     if(root==NULL){
//         return;
//     }
//     cout<<root->data<<" ";
//     printLeft(root->left);

//     printLeaves(root->left);
//     printLeaves(root->right);

//     printRight(root->right);
// }


// //vertical traversal
// void vertical(Node* root){
//     if(root==NULL){
//         return;
//     }
//     map<int, map<int, vector<int>>> nodes;
//     queue<pair<Node*,pair<int,int>>> q;

//     q.push(make_pair(root, make_pair(0,0)));

//     while(!q.empty()){
//         pair<Node*,pair<int,int>> temp = q.front();
//         q.pop();
//         Node* frontNode = temp.first;
//         int hd = temp.second.first;
//         int lvl = temp.second.second;

//         nodes[hd][lvl].push_back(frontNode->data);

//         if(frontNode->left){
//             q.push(make_pair(frontNode->left, make_pair(hd--,lvl++)));
//         }

//         if(frontNode->right){
//             q.push(make_pair(frontNode->right, make_pair(hd--,lvl++)));
//         }
//     }

//     for(auto i : nodes){
//         for(auto j:i.second){
//             for(auto k:j.second){
//                 cout<<k<<" "; 
//             }
//         }
//     }
// }

//top view
void topView(Node* root){
    if(root == NULL){
        
    }
}
int main(){
     class Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->right->left=new Node(6);
    root->right->right=new Node(7);

    vertical(root);
    
    
    return 0;
}