#include<bits/stdc++.h>
using namespace std;
#define n 100
class ArrQueue{
    public:
    int* arr;
    int front;
    int back;
    ArrQueue(){
        arr=new int[n];
        front=-1;
        back=-1;
    }

    void push(int x){
        if(back==n-1){
            cout<<"No";
            return;
        }
        back++;
        arr[back]=x;
        
        if(front==-1){
            front=0;
        }
    }

    void pop(){
        if(front==-1 || front>back){
            cout<<"Empty stack";
            return;
        }
        front++;
    }

    int top(){
        if(front==-1 || front>back){
            cout<<"Empty stack";
            return -1;
        }
        return arr[front];
    }
    bool empty(){
        if(front==-1 || front>back) return 1;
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
class LLQueue{
    public:
    Node* front;
    Node* back;

    LLQueue(){
        this->front=NULL;
        this->back=NULL;
    }

    bool empty(){
        return front==NULL;
    }

    void push(int x){
        Node* new_head = new Node(x);
        if(!front){
            front=new_head;
            back=new_head;
        }
        
        if(!new_head){
            cout<<"Stack overflow";
            return;
        }
        back->next=new_head;
        back=back->next;
    }

    void pop(){
        if(empty() ){
            cout<<"Empty stack";
            return;
        }
        Node* temp=front;
        front=front->next;
        if(front==NULL) back=NULL;
        delete temp;
    }

    int Front(){
        if(empty()){
            return -1;
        }
        return front->data;
    }

};


class SQueue{
    public:
    stack<int> s1, s2;
    SQueue(){
        s1, s2;
    }

    bool isEmpty(){
        return s1.empty();
    }

    void Push(int x){
        
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        s2.push(x);

        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    void Pop(){
        if(!s1.empty()){
            s1.pop();
        }
    }

    int Top(){
        if(!s1.empty()){
            return s1.top();
        }
        return -1;
    }

};

class RecSTQueue{
    stack<int> s;
    public:
    void Push(int x){
        s.push(x);
    }

    int Front(){
        if(s.empty()){
            return -1;
        }
        int x = s.top();
        s.pop();
        if(s.empty()){
            return x;
        }

        int recur = Front();

        s.push(x);
        return recur;
    }

    bool isEmpty(){
        return s.empty();
    }
};
int main(){
    RecSTQueue q;
    q.Push(1);
    q.Push(2);
    q.Push(3);
    q.Push(4);
    q.Push(5);
    q.Push(6);

    while(!q.isEmpty()){
      cout<<q.Front()<<" ";
    //   q.Pop();
    }
    // q.pop();
    // cout<<q.top()<<endl;
    // cout<<q.top()<<endl;

    return 0;
}