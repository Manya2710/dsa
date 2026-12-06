#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(int val) {
        data=val;
        next = NULL;
    }
};


void insertionAtTail(Node* &head, int val) {
    Node* n=new Node(val);
    if(head==NULL) {
        head=n;
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL) {
        temp=temp->next;
    }
    temp->next=n;
}


int len(Node* head) {
    int l=0;
    Node* temp=head;
    while(temp!=NULL) {
        l++;
        temp=temp->next;
    }
    return l;
}



Node* kappend(Node* &head, int k) {
    Node* newHead;
    Node* newTail;
    Node* tail=head;
    int l=len(head);
    k=k%l;
    int count=1;
    while(tail->next!=NULL) {
        if(count==l-k) {
            newTail=tail;
        }
        if(count==l-k+1) {
            newHead=tail;
        }
        tail=tail->next;
        count++;
    }
    newTail->next=NULL;
    tail->next=head;

    return newHead;
}



void display(Node* &head) {
    Node* temp=head;
    while(temp!=NULL) {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}



int main() {
    Node* head=NULL;
    insertionAtTail(head,1);
    insertionAtTail(head,3);
    insertionAtTail(head,2);
    insertionAtTail(head,4);
    insertionAtTail(head,5);
    insertionAtTail(head,6);
    Node* newhead=kappend(head,2);
    display(newhead);
    return 0;
}