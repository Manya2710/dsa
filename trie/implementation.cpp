#include <bits/stdc++.h>
using namespace std;

class TrieNode{
    public:
    char data;
    TrieNode* children[26];
    bool isLeaf;
    TrieNode(char c){
        data=c;
        for(int i=0; i<26; i++){
            children[i]=NULL;
        }
        isLeaf=false;
    }
};

class Trie{
    public:
    TrieNode* root;

    Trie(){
        root= new TrieNode('\0');
    }

    void insertUtil(TrieNode* root, string s){
        if(s.length()==0){
            root->isLeaf=true;
            return;
        }
        
        int index = s[0]-'a';
        TrieNode* child;

        if(root->children[index]!=NULL){
            child=root->children[index];
        }else{
            child = new TrieNode(s[0]);
            root->children[index] = child;
        }
        insertUtil(child, s.substr(1));
    }
    void insertion(string s){
        insertUtil(root, s);
    }

    bool searchUtil(TrieNode* root, string s){
        if(s.length()==0){
            return root->isLeaf;
        }
        int index=s[0]-'a';
        TrieNode* child;
        if(root->children[index]!=NULL){
            child=root->children[index];
        }else{
            return false;
        }
        return searchUtil(child, s.substr(1));

    }

    bool search(string s){
        return searchUtil(root, s);
    }

    // void remove(string s){
    //     if(search(s)){
    //         root->
    //     }
    // }
};


int main(){
    Trie* t = new Trie();
    t->insertion("m");
    t->insertion("ma");
    // t->insertion("man");
    t->insertion("many");
    t->insertion("manya");
    cout<<t->search("man");
    // t->remove("many");
    return 0;
}