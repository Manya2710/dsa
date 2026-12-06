#include<iostream>
#include<stack>
using namespace std;

void addSorted(stack<int>& s, int num){
    if(s.empty() || (!s.empty() && s.top()<num)){
        s.push(num);
        return;
    }
    int n=s.top();
    s.pop();
    addSorted(s,num);
    s.push(n);

}
void sORT(stack<int>& s){
    if(s.empty()){
        return;
    }
    int num=s.top();
    s.pop();
    sORT(s);
    addSorted(s,num);
}
int main(){
    stack<int> s;
    s.push(7);
    s.push(2);
    s.push(-2);
    s.push(9);
    sORT(s);
    while(!s.empty()){                  
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}