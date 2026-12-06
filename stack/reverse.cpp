#include<iostream>
#include<stack>
using namespace std;
void insertAtBottom(stack<int> & s, int num){
    if(s.empty()){
        s.push(num);
        return;
    }
    int ele = s.top();
    s.pop();
    insertAtBottom(s,num);
    s.push(ele);
}

void reverse(stack<int>& s){
    if(s.empty()){

        return;
    }
    int ele=s.top();
    s.pop();
    reverse(s);
    insertAtBottom(s,ele);
}

int main(){
    stack<int> s;
    s.push(7);
    s.push(2);
    s.push(4);
    s.push(9);
    // while(!s.empty()){                  
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }
    // cout<<endl;
    reverse(s);
    while(!s.empty()){                  
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}