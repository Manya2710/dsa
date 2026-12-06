#include <bits/stdc++.h>
using namespace std;

class TrieNode {
public:
    TrieNode* children[26];
    bool isLeaf;

    TrieNode() {
        isLeaf = false;
        for (int i = 0; i < 26; ++i)
            children[i] = nullptr;
    }
};

class Trie {
public:
    TrieNode* root;
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* node = root;
        for (char ch : word) {
            int index = ch - 'a';
            if (!node->children[index])
                node->children[index] = new TrieNode();
            node = node->children[index];
        }
        node->isLeaf = true;
    }

    // Check if word exists starting from index in s
    // bool searchFrom(const string& s, int start, int& end) {
    //     TrieNode* node = root;
    //     for (int i = start; i < s.size(); ++i) {
    //         int index = s[i] - 'a';
    //         if (!node->children[index]) return false;
    //         node = node->children[index];
    //         if (node->isLeaf) {
    //             end = i;
    //             return true;
    //         }
    //     }
    //     return false;
    // }

    // Check if a prefix exists
    bool searchWord(const string& s, int start, int end) {
        TrieNode* node = root;
        for (int i = start; i < end; ++i) {
            int index = s[i] - 'a';
            if (!node->children[index]) return false;
            node = node->children[index];
        }
        return node->isLeaf;
    }
};

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        Trie* t = new Trie();
        for (string word : wordDict) {
            t->insert(word);
        }

        int n = s.length();
        vector<bool> dp(n + 1, false);
        dp[0] = true; // empty string is always valid

        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (dp[j] && t->searchWord(s, j, i)) {
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[n];
    }
};
int main() {
    Solution sol;
    vector<string> dict = {"leets", "code"};
    cout << (sol.wordBreak("leetcode", dict) ? "true" : "false") << endl; // true
}
