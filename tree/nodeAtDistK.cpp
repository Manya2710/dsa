#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val=val;
    }
};

void parentFunc(unordered_map<Node*, Node*>& parent, Node* root){
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* head=q.front(); q.pop();
        if(head->left){
            parent[head->left]=head;
            q.push(head->left);
        }
         if(head->right){
            parent[head->right]=head;
            q.push(head->right);
        }
    }
}

vector<int> nodeAtK(Node* root, int k , Node* target){
    unordered_map<Node*, Node*> parent;
    parentFunc(parent, root);

    queue<Node*> q;
    q.push(root);
    vector<int> ans;
    unordered_set<Node*> vis;
    vis.insert(root);
    int dist=0;
    while(!q.empty()){
        int s=q.size();
        if(dist==k) break;
        dist++;
        for(int i=0; i<s; i++){
            Node* head=q.front(); q.pop();
            if(head->left && !vis.count(head->left)){
                q.push(head->left);
                vis.insert(head->left);
            }
            if(head->right && !vis.count(head->right)){
                q.push(head->right);
                vis.insert(head->right);
            }
            if(parent.count(head) && !vis.count(parent[head])){
                q.push(parent[head]);
                vis.insert(parent[head]);
            }
        }
    }
    while(!q.empty()){
        ans.push_back(q.front()->val);
        q.pop();
    }
    return ans;
}

int main(){
    Node* root=new Node(3);
    root->left=new Node(5);
    root->right=new Node(1);
    root->left->left=new Node(6);
    root->left->right=new Node(2);
    root->left->right->left=new Node(7);
    root->left->right->right=new Node(4);
    root->right->left=new Node(0);
    root->right->right=new Node(8);
    
    vector<int> ans=nodeAtK(root, 2, root->left);


}