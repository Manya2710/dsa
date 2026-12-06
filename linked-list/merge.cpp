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

Node* merge(Node* &head1, Node* &head2) {
    Node* ptr1=head1;
    Node* ptr2=head2;
    Node* dummyNode=new Node(-1);
    Node* ptr3=dummyNode;
    while(ptr1!=NULL && ptr2!=NULL) {
        if(ptr1>ptr2) {
            ptr3->next=ptr2;
            ptr2=ptr2->next;
            ptr3=ptr3->next;
        } else{
            ptr3->next=ptr1;
            ptr1=ptr1->next;
            ptr3=ptr3->next;
        }
    }

    while(ptr1!=NULL) {
        ptr3->next=ptr1;
        ptr1=ptr1->next;
        ptr3=ptr3->next;
    }
    while(ptr2!=NULL) {
        ptr3->next=ptr1;
        ptr2=ptr2->next;
        ptr3=ptr3->next;
    }
    return dummyNode->next;
}

void display(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main() {
    Node *head1=NULL;
    Node *head2=NULL;
    insertionAtTail(head1,1);
    insertionAtTail(head1,2);
    insertionAtTail(head2,3);
    insertionAtTail(head1,4);
    insertionAtTail(head2,5);
    insertionAtTail(head1,6);
    insertionAtTail(head2,7);
    insertionAtTail(head1,8);
    insertionAtTail(head2,9); 
    
    display(head1);
    display(head2);
    Node* newhead=merge(head1,head2);
    display(newhead);
    return 0;
}