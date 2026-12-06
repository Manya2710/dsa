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

bool search(Node* head, int key) {
    Node* temp=head;
    while(temp!=NULL) {
        if(temp->data == key) {
            return true;
        }
        temp=temp->next;
    }
    return false;
}
void display(Node *head) {
    Node *temp = head;
    while(temp!=NULL) {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}


int main() {
    Node *head = NULL;
    insertionAtTail(head,1);
    insertionAtTail(head,3);
    insertionAtTail(head,2);
    display(head);
    insertionAtHead(head, 4);
    display(head);
    cout<<search(head,7)<<endl;
    cout<<search(head,2)<<endl;
    return 0;
}