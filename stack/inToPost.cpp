#include <bits/stdc++.h>
using namespace std;

int prec(char& c){
    if(c=='^') return 3;
    if(c=='*' || c=='/') return 2;
    if(c=='+' || c=='-') return 1;
    return -1;
}
string func(string& s){
    int i=0;
    stack<char> st;
    string ans="";
    while(i<s.length()){
        if((s[i]>='A' && s[i]<='Z') || (s[i]>='a' && s[i]<='z')){
            ans+=s[i];
        }
        else if(s[i]=='('){st.push(s[i]);}
        else if(s[i]==')'){
            while(st.top()!='('){
                ans+=st.top();
                st.pop();
            }
            st.pop();
        }else{
            while(!st.empty() && prec(s[i])<=prec(st.top())){
                ans+=st.top();
                st.pop();
            }
            st.push(s[i]);
        }
        i++;
    }

    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    return ans;
}

int main() {
    string s="(a+b)*(c-d)";
    cout<<func(s);
    return 0;
}