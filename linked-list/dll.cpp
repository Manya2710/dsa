#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* prev;
    Node* next;

    Node(int val){
        data = val;
        prev=NULL;
        next=NULL;
    }    
};

class DLL{
    public: Node* head;
    DLL(){
        head=NULL;
    }

    void insertAtHead(int val){
        Node* temp = new Node(val);
        temp->next=head;
        if(head!=NULL){
            head->prev = temp;
        }
        head=temp;
    }

    void insertAtTail(int val){
        Node* temp = new Node(val);
        Node* dummy = head;

        while(dummy->next!=NULL){
            dummy=dummy->next;
        }
        dummy->next=temp;
        temp->prev=dummy;
    }

    void constructDLL(vector<int>& arr){
    if(arr.size()==0){
        head=NULL;
        return ;
    }
    head = new Node(arr[0]);
    Node* dummy = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i]);
        dummy->next=temp;
        temp->prev = dummy;
        dummy=dummy->next;
    }
    return;
}

void deletion(int pos){
    Node* temp=head;
    if(pos==1){
        Node* dummy=head;
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
        }
        delete dummy;
        return ;
    }
    while(temp!=NULL && pos!=1){
        temp=temp->next;
        pos--;
    }

    if(temp==NULL){return ;}
    if(temp->prev!=NULL){
        temp->prev->next=temp->next;
    }
    if(temp->next!=NULL){
        temp->next->prev=temp->prev;
    }
    return ;

}

void reverse(){
    Node* curr=head;
    Node* prevptr=NULL;
    Node* nextptr;
    while(curr!=NULL){
        nextptr=curr->next;
        curr->prev=nextptr;
        curr->next=prevptr;
        prevptr=curr;
        curr=nextptr;
    }
    head=prevptr;

}

    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};


int main(){
    DLL dll;

    // dll.insertAtHead(10);
    // dll.insertAtHead(4);
    // dll.insertAtTail(5);
    // dll.insertAtTail(6);
    // dll.display();

    vector<int> arr = {2,7,1,0,0,5};
    dll.constructDLL(arr);
    dll.display();
    // dll.deletion(4);
    dll.reverse();

    
    dll.display();
    

}