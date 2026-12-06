#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kDistinctChar(string& s, int k) {
        //your code goes here
        unordered_map<char, int> m;
        int maxLen=0;
        int n=s.length();
        int l=0, r=0;
        while(r<n){
            m[s[r]]++;
            while(m.size()>k){
                m[s[l]]--;
                if(m[s[l]]==0){
                    m.erase(s[l]);
                }
                
                l++;
            }
            if(m.size()<=k){
            maxLen=max(maxLen, r-l+1);
            }
            r++;
        }
        return maxLen;
    }
};

int main(){
    Solution s;
    string t="aababbcaacc";
    cout<<s.kDistinctChar(t, 2);
}