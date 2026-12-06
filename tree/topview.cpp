#include<iostream>
#include<vector>
using namespace std;

   // Following is the TreeNode class structure:

   // template <typename T>
    class TreeNode
    {
    public:
        int data;
        TreeNode *left;
        TreeNode *right;

        TreeNode(int dat)
        {
            data = dat;
            left = NULL;
            right = NULL;
        }
    };
vector<int> leftSide(TreeNode* root, vector<int>& vleft){
    if(root->left==NULL && root->right==NULL){
        vleft.push_back(root->data);
        return vleft;
    } else if(root->left==NULL){
        root=root->right;
        if(root->left){
            root=root->left;
        }
        leftSide(root->left, vleft);
    }
    vleft.push_back(root->data);
    leftSide(root->left, vleft);
    return vleft;
}

vector<int> rightSide(TreeNode* root, vector<int>& vright){
    if(root->left==NULL && root->right==NULL){
        return vright;
    } else if(root->left==NULL){
        root=root->left;
        if(root->right){
            root=root->right;
        }
        rightSide(root->right, vright);
    }
    vright.push_back(root->right->data);
    rightSide(root, vright);
    return vright;
}

int main(){
    class TreeNode* root=new TreeNode(1);
    root->left=new TreeNode(2);
    root->right=new TreeNode(3);
    root->left->left=new TreeNode(4);
    root->left->right=new TreeNode(5);
    root->right->left=new TreeNode(6);
    root->right->right=new TreeNode(7);

    vector<int> ans;
    vector<int> vleft;
    vector<int> vright;
    vector<int> first=leftSide(root->left, vleft);
    for(int i=0; i<first.size(); i++){
        ans[i+ans.size()-1]=first[i];
    }
    ans.push_back(root->data);
    vector<int> second=rightSide(root->right, vright);
    for(int i=0; i<second.size(); i++){
        ans[i+ans.size()-1]=second[i];
    }
   
    return 0;
}



