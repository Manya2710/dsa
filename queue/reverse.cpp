#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main(){
    queue<int> q;
    q.push(4);
    q.push(3);
    q.push(1);
    q.push(10);
    q.push(2);
    q.push(6);
    stack<int> s;
    while(!q.empty()){
        int n=q.front();
        s.push(n);
        q.pop();
    }

    while(!s.empty()){
        int n=s.top();
        q.push(n);
        s.pop();
    }

    while(!q.empty()){
        cout<<q.front()<<endl;
        q.pop();
    }
    return 0;
}