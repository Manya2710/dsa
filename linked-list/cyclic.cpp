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

void insertAtTail(Node* &head, int val) {
    Node* n = new Node(val);
    if(head==NULL){
        head=n;
        return;
    }
    Node *temp = head;
    while(temp->next!=NULL) {
        temp=temp->next;
    }
    temp->next=n;
}

void makeCycle(Node* &head, int pos) {
    Node* temp=head;
    Node* startNode;

    int count=1;
    while(temp->next!=NULL) {
        if(count==pos) {
            startNode=temp;
        }
        temp=temp->next;
        count++;
    }

    temp->next=startNode;
}

bool detectCycle(Node* &head) {
    Node *slow = head;
    Node *fast = head;

    while(fast!=NULL && fast->next!=NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if(fast==slow) {
            return true;
            break;
        }
    }
    return false;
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
              //  fast=head;
                int a=fast->data;
                // while(fast!=slow){
                //     fast=fast->next;
                //     slow=slow->next;
                //     a=fast->data;
                // }
                //int b;
                fast=fast->next;
                while(fast->data!=a){
                  //  b=fast->data;
                    fast=fast->next;
                    count++;
                }
                return ++count;
            }
             
        }
        return 0;
      
}
void removeCycle(Node* &head) {
    Node *slow = head;
    Node *fast = head;
    
    do{
        slow=slow->next;
        fast=fast->next->next;
    } while(slow!=fast);

    fast=head;
    while(slow->next!=fast->next){
        slow=slow->next;
        fast=fast->next;
    }
    slow->next=NULL;
}
void display(Node* &head) {
    Node* temp=head;
    while(temp->next!=NULL) {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main() {
    Node *head=NULL;
    insertAtTail(head,1);
    insertAtTail(head,2);
    insertAtTail(head,3);
    insertAtTail(head,4);
    insertAtTail(head,5);
    insertAtTail(head,6);
    insertAtTail(head,7);
    insertAtTail(head,8);
    insertAtTail(head,9);
    makeCycle(head, 5);
    // cout<<detectCycle(head)<<endl;
    // display(head);
    // removeCycle(head);
    // cout<<detectCycle(head)<<endl;
    int a=countNodesinLoop(head);
    cout<<a<<endl;

    return 0;
} 