#include <iostream>
#include <vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* prev;

    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

void insertAtHead(Node* &head, int val) {    
    Node* n = new Node(val);
    n->next = head;
    if(head!=NULL) {
    head->prev=n;
    }
    head = n;
}

void insertAtTail(Node* &head, int val) {
    if(head==NULL) {
         insertAtHead(head, val);
         return;
    }
    Node* n = new Node(val);
    Node* temp = head;
    while(temp->next!=NULL) {
        temp=temp->next;
    }
    temp->next=n;
    n->prev=temp;
}

Node* constructDLL(vector<int>& arr) {
        Node* head=new Node(arr[0]);
        Node* temp=head;
        for(int i=1; i<arr.size(); i++){
            Node* val1=new Node(arr[i]);
            Node* val2=new Node(arr[i-1]);
            temp->next=val1;
            temp=temp->next;
            temp->prev=val2;
        }
        return head;
}

Node *addNode(Node *head, int pos, int data) {
        Node* temp=head;
        while(pos!=0){
            temp=temp->next;
            pos--;
        }
        Node* newNode= new Node(data);
        if(temp->next!=NULL){
        newNode->next=temp->next;
        temp->next->prev=newNode;
        }
        temp->next=newNode;
        newNode->prev=temp;
        temp=newNode;
        return head;
    }

int countNodesinLoop(Node *head) {
        Node* slow=head;
        Node* fast=head;
        int count=0;
        while(fast!=NULL && fast->next!=NULL) {
            fast=fast->next->next;
            slow=slow->next;
            if(slow==fast) {
                fast=head;
                while(fast!=slow){
                    fast=fast->next;
                    slow=slow->next;
                }
                fast=head;
                // int a;
                while(fast!=slow){
                    fast=fast->next->next;
                    slow=slow->next;
                    count++;
                }
                //int b;
                // fast=fast->next;
                // while(fast->data!=a){
                //   //  b=fast->data;
                //     fast=fast->next;
                //     count++;
                // }
                return count;
            }
             
        }
        return 0;
      
    }
    

void deleteion(Node* &head, int pos) {
    Node* temp = head;
    int count;
    temp->data=count;
    while(temp!=NULL || count!=pos){
        temp=temp->next;
        count++;
    }
    temp->prev->next=temp->next;
    if(temp->next!=NULL) {
    temp->next->prev=temp->prev;
    }
    delete temp;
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
    insertAtTail(head,4);
    insertAtTail(head,7);
    insertAtTail(head,3);
    insertAtTail(head,1);
    // insertAtTail(head,4);
    // insertAtTail(head,9);
    // insertAtTail(head,1);
    // insertAtTail(head,2);
    // insertAtTail(head,4);
    // insertAtTail(head,8);
    // insertAtTail(head,6);
    // insertAtTail(head,1);
    // display(head);
    // insertAtHead(head,7);
    // insertAtHead(head,8);
    // display(head);
    // deleteion(head,7);
    // display(head);

    // addNode(head,9,8);
    cout<<countNodesinLoop(head);
    // display(head);

    return 0;
}