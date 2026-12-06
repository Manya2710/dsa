#include<iostream>
using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node(int val) {
        data=val;
        next=NULL;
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

void evenAfterOdd(Node* &head) {
    Node* odd=head;
    Node* even=head->next;
    Node* evenStart=even;
    while(odd->next!=NULL && even->next!=NULL) {
        odd->next=even->next;
        odd=odd->next;

        even->next=odd->next;
        even=even->next;
    }
    odd->next=evenStart;
    if(odd->next!=NULL) {
        even->next=NULL;
    }
}
void display(Node* &head){
    Node* temp=head;
    while(temp!=NULL) {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main() {
    Node *head=NULL;
    int arr[]={1,2,3,4,5,6};
    for(int i=0; i<6; i++) {
        insertionAtTail(head,arr[i]);
    }
    display(head);
    evenAfterOdd(head);
    display(head);
}