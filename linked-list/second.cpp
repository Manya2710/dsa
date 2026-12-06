#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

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

void insertionAtTail(Node* &head, int val){
    Node *n = new Node(val);
    if(head==NULL) {
        head = n;
        return;
    }

    Node *temp = head;
    while(temp->next != NULL) {
        temp= temp->next;
    }
    temp->next = n;
}
void deletionInList(Node* &head, int key) {
    Node* temp = head;
    while(temp->next->data!=key) {
        temp = temp->next;
    }
    Node* todelete = temp->next;
    temp->next=temp->next->next;

    delete todelete;
}

void display(Node* &head) {
    Node* temp = head;
    while(temp!=NULL) {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main() {
    Node* head =  NULL;
    insertionAtTail(head,1);
    insertionAtTail(head,3);
    insertionAtTail(head,2);
    //display(head);
    deletionInList(head, 3);
    display(head);
    return 0;
}

