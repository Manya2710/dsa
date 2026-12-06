#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main(){
    queue<int> q;
    stack<int> s;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    int k=3;
    for(int i=0; i<k; i++){
        s.push(q.front());
        q.pop();
    }
    queue<int> q1;
    while(!q.empty()){
        q1.push(q.front());
        q.pop();
    }
    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }

    while(!q1.empty()){
        q.push(q1.front());
        q1.pop();
    }

    //cout<<q.back();
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
}