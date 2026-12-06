#include<bits/stdc++.h>
using namespace std;
#define n 100

class ArrStack{
    public:
    int* arr;
    int top;
    ArrStack(){
        arr=new int[n];
        top=-1;
    }

    void push(int x){
        if(top==n-1){
            cout<<"Stack overflow";
            return;
        }
        top++;
        arr[top]=x;
        return;
    }

    void pop(){
        if(top==-1){
            cout<<"Stack is empty, nothing to pop.";
            return;
        }
        top--;
    }

    int Top(){
        if(top==-1){
            cout<<"Stack is empty";
            return -1;
        }
        return arr[top];
    }

    bool empty(){
        if(top==-1){
            return 1;
        }
        return 0;
    }
};

class Node{
    public:
    int data;
    Node* next;
    Node(int val){
        data=val;
        next=NULL;
    }
};

class LLStack{
    public:
    Node* head;
    LLStack(){this->head=NULL;}

    bool empty(){
        return head==NULL;
    }

    void push(int x){
        Node* new_head=new Node(x);
        if(!new_head){
            cout<<"Stack overflow";
            return;
        }
        new_head->next=head;
        head=new_head;
    }

    void pop(){
        if(empty()){
            cout<<"Stack underflow";
            return;
        }
        Node* temp=head;
        head=head->next;
        delete temp;
    }

    int Top(){
        if(empty()){
            cout<<"Stack underflow";
            return -1;
        }
        return head->data;
    }
};


class QStack{
    public:
    queue<int> q1, q2;
    QStack(){
        q1;
        q2;
    }

    bool isEmpty(){
        return q1.empty();
    }

    void Push(int x){
        q2.push(x);

        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }
        swap(q1, q2);
    }

    void Pop(){
        if(!q1.empty()){
            q1.pop();
        }
    }

    int Top(){
        if(!q1.empty()){
            return q1.front();
        }
        return -1;
    }
};


int main(){
    QStack s;
    s.Push(1);
    s.Push(2);
    s.Push(3);
    s.Push(4);
    while(!s.isEmpty()){
        cout<<s.Top()<<" ";
        s.Pop();
    }
}