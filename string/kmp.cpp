// #include <bits/stdc++.h>
// using namespace std;

// vector<int> prefix(string s){
//     int n=s.size();
//     vector<int> pi(n, 0);
//     for(int i=1; i<n; i++){
//         int j=pi[i-1];
//         while(j>0 && s[i]!=s[j]){
//             j=pi[j-1];
//         }
//         if(s[i]==s[j]){
//             j++;
//         }
//         pi[i]=j;
//     }
//     return pi;
// }

// int main(){
//     string s="abcfabcde";
//     string t="f";
//     vector<int> v=prefix(t);
//     int i=0, j=0, pos=-1;
//     while(i<s.size()){
//         if(s[i]==t[j]){
//             i++; 
//             j++;
//         }else{
//             if(j!=0){
//                 j=v[j-1];
//             }else{
//                 i++;
//             }
//         }
//         if(j==t.size()){
//             pos=i-t.size();
//             break;
//         }
//     }
//     cout<<pos;
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

vector<int> kmp(string& s){
    int lengths=0;
    vector<int> lps(s.length());
    int i=1;
    lps[0]=0;

    while(i<s.length()){
        if(s[i]==s[lengths]){
            lengths++;
            lps[i]=lengths;
            i++;
        }else{
            if(lengths!=0){
               lengths= lps[lengths-1];
            }else{
                lps[i]=0;
                i++;
            }   
        }
    }

    return lps;
}

int main(){
    string s = "geek";
    string t = "geexgees";
    vector<int> lps = kmp(s);

    int i=0, j=0;
    while(j<=s.length()){
        if(t[i]==s[j]){
            i++;
            j++;
        }else{
            if(j>0){
                j=lps[j-1];
            }else{
                i++;
            }
        }
        if(j==s.length()) {cout<<(i-j)<<endl;}
    }
    // cout<<i<<" "<<j<<endl;
    // cout<<(i-j)<<endl;

    return 0;

}