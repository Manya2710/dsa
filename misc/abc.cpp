// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int t;
// 	cin>>t;
// 	while(t--){
// 	    int n,s;
//         cin>>n>>s;
//         vector<int> v(n);
        
//         for(int i=0; i<n; i++){
//             cin>>v[i];
//         }
//         int mini=v[0], maxi=v[n-1];
//         int ans=0;
//         int left=0, right=0;
//         if(s>maxi){
//             ans=(s-mini);
//             cout<<ans<<endl;
//         }else if(mini>s){
//             ans=(maxi-s);
//             cout<<ans<<endl;
//         }else{
//             left=(2*(s-mini)+(maxi-s));
//         // } 
//         // else{
//             right=(2*(maxi-s)+(s-mini));
//         // }    
//         // cout<<"left"<<left<<", right"<<right<<endl;
//         if(left<0){ans=right;}
//         else if(right<0){ans=left;}
//         else{ans=min(left, right);}
//         cout<<ans<<endl;
//         }

// 	}
// return 0;
// }




#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numberOfSubstrings(string s) {
        int cnt=0;
        unordered_map<char, int> m;
        int l=0, r=0;
        while(l<s.length()){
            if(r==s.length()){
                m[s[l]]--;
                l++;
                r=l;
            }else{
            m[s[r]]++;
            r++;
            if(m['a']>=1 && m['b']>=1 && m['c']>=1){
                cnt++;
            }
            }   
        }
        cout<<"a->"<<m['a']<<endl;
        cout<<"b->"<<m['b']<<endl;
        cout<<"c->"<<m['c']<<endl;
        return cnt;
    }
};
int main() {
    Solution s;
    cout<<s.numberOfSubstrings("abcabc");
return 0;
}
