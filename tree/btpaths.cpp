#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    Node* left;
    Node* right;
    int val;
    Node(int data){
        val=data;
        left=NULL;
        right=NULL;
    }
};

void func(Node* root, string ans, vector<string>& finalans){
        if(root==NULL){
            return ;
        }
        ans+=to_string(root->val);
        if(root->left==NULL && root->right==NULL){
            finalans.push_back(ans);
            return;
        }
        ans+="->";
        if(root->left){
        func(root->left, ans, finalans);
        }

        if(root->right){
        func(root->right, ans, finalans);
        }
    }

int main(){
    Node* root= new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->right=new Node(5);
    vector<string> finalans;
    // string ans="";
    func(root, "", finalans);
    for(int i=0; i<finalans.size(); i++){
        cout<<finalans[i]<<endl;
    }
    return 0;
}