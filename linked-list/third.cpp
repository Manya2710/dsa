#include <iostream>
using namespace std;

class Node{
    public: 
    int data;
    Node* next;


    Node(int val) {
        data = val;
        next = NULL;
    }
};

void insertionAtHead(Node* &head, int val) {
    Node *n = new Node(val);
    n->next = head;
    head=n;
}

// Node* reverse(Node* &head){
//     Node *prevptr = NULL;
//     Node *currptr = head;
//     Node *nextptr;

//     while(currptr!=NULL) {
//         nextptr=currptr->next;
//         currptr->next=prevptr;
//         prevptr=currptr;
//         currptr=nextptr;
//     }
//     return prevptr;

// }


Node* reversek(Node* &head, int k) {
    Node* prevptr=NULL;
    Node* currptr=head;
    Node* nextptr;

    int count=0;
    while(currptr!=NULL && count<k) {
        nextptr=currptr->next;
        currptr->next=prevptr;
        prevptr=currptr;
        currptr=nextptr;
        count++;
    }
    if(nextptr!=NULL) {
        head->next=reversek(nextptr,k);
    }

    return prevptr;
}

 
void display(Node* &head) {
    Node* temp = head;
    while(temp!=NULL) {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}


int main() {
    Node* head = NULL;
    insertionAtHead(head, 1);
    insertionAtHead(head, 2);
    insertionAtHead(head, 3);
    insertionAtHead(head, 4);
    insertionAtHead(head, 5);
    insertionAtHead(head, 6);
    insertionAtHead(head, 7);
    insertionAtHead(head, 8);
    display(head);
    cout<<endl;
    int k=3;
    Node* newhead = reversek(head,k);
    display(newhead);

    return 0;
}