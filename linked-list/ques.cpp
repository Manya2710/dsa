#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }
};

void insertAtHead(Node* &head, int val){
    Node* n = new Node(val);
    n->next = head;
    head = n;
}

void insertAtTail(Node* &head, int val){
    Node* n = new Node(val);
    if(head==NULL){
        head = n;
        return;
    }

    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

void insertAtK(Node* &head, int pos, int key){
    if(pos==1){
        return insertAtHead(head,key);
    }
    Node* temp=head;
    Node* n = new Node(key);
    int i=0;
    while(i!=(pos-1)){
        temp=temp->next;
        i++;
    }
    n->next = temp->next;
    temp->next = n;
    
}
void deleteAtN(Node* &head, int pos){
    Node* temp = head;
    Node* todelete;
    int i=1; 
    while(i!=(pos-1)){
        temp=temp->next;
        i++;
    }
    todelete = temp->next;
    temp->next=temp->next->next;
    delete todelete;
    
}
void deleteHead(Node* &head){
    Node* todelete=head;
    head=head->next;
    delete todelete;

}
// void deleteTail(Node* &head){
//     Node* todelete;
//     Node* temp=head;
//     while(temp->next->next==NULL){
//         temp=temp->next;
//     }
//     temp->next=NULL;
//             todelete=temp->next;
//             delete todelete;
    
// }
void display(Node *head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main(){
    Node* head = NULL;
    insertAtTail(head,1);
    insertAtTail(head,2);
    insertAtTail(head,3);
    display(head);
    insertAtHead(head, 0);
    insertAtK(head, 1, -1);
    display(head);
    //deleteAtN(head, 2);
    //deleteHead(head);
    deleteTail(head);
    display(head);
    return 0;
}