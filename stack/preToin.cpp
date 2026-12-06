#include<bits/stdc++.h>
using namespace std;

bool isOperator(char c){
    if(c=='*' || c=='/' || c=='+'|| c=='-'){
        return 1;
    }
    return 0;
}
string preToIn(string& s){
    // string ans="";
    stack<string> st;
    for(int i=s.length()-1; i>=0; i--){
        if(isOperator(s[i])){
            string op1=st.top(); st.pop();
            string op2=st.top(); st.pop();
            st.push("("+op1+s[i]+op2+")");
        }else{
            st.push(string(1, s[i]));
        }
        // cout<<i<<endl;
    }
    return st.top();
}

int main(){
    string s="*+AB-CD";
    cout<<preToIn(s)<<endl;
}