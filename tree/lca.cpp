#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int data){
        val=data;
        right=NULL;
        left=NULL;
    }
};

Node* lca(Node* root, int a, int b){
    if(root==NULL){
        return NULL;
    }
    if(root->val==a || root->val==b){
        return root;
    }
    Node* l=lca(root->left, a, b);
    Node* r=lca(root->right, a, b);
    if(l!=NULL && r!=NULL){
        return root;
    }
    if(l!=NULL && r==NULL){
        return l;
    }
    if(l==NULL && r!=NULL){
        return r;
    }
    return NULL;
}

bool childrenSum(Node* root){
    if(root->left==NULL && root->right==NULL){return true;}

    if(root->left!=NULL && root->right!=NULL && root->val==(root->left->val + root->right->val)){
        return childrenSum(root->left) || childrenSum(root->left);
    }

    if(root->left==NULL && root->right!=NULL && root->val==root->right->val){return 1;}

    if(root->right==NULL && root->left!=NULL && root->val==root->left->val){return 1;}

    return 0;
}

int maxWidth(Node* root){
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    int ans=0;
    while(!q.empty()){
        int level=q.size();
        int first=q.front().second, last=q.back().second;
        for(int i=0; i<level; i++){
            int curr_ind=q.front().second;
            curr_ind-=first;
            Node* head=q.front().first;
            q.pop();
            if(head->left){
                q.push({head->left, (2*curr_ind)+1});
            }
            if(head->right){
                q.push({head->right, (2*curr_ind)+2});
            }
        }
        ans=max(ans, last-first+1);
    }
    return ans;
}

int dia(Node* root, int* h){
    if(root==NULL){
        *h=0;
        return 0;
    }
    int lh=0, rh=0;
    int lDia=dia(root->left, &rh);
    int rDia=dia(root->right, &lh);

    int currDia = lh+rh+1;
    *h=max(lh, rh)+1;
    return max(currDia, max(lDia, rDia));
}

int main(){
    Node* root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->right->left=new Node(5);
    root->right->right=new Node(4);
    // root->left->right->left=new Node(7);
    // root->left->right->right=new Node(4);
    
    // root->right->left=new Node(0);
    // root->right->left=new Node(2);
    // cout<<lca(root, 4, 8)->val;
    // cout<<childrenSum(root);
    // cout<<maxWidth(root);
    int h=0;
    cout<<dia(root, &h);

    return 0;
}
