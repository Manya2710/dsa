#include<iostream>
#include<vector>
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
// int gcd(int m, int n) {
//         int mx=m;
//         int mn=n;
        
//         if(n>=m) {
//             mx=n;
//             mn=m;
//         }
        
//     int ans=1;
//         for(int i=2; i<=mn; i++) {
//             if(mn%i==0 && mx%i==0) {
//                 ans=i;
//             }
//         }
//         return ans;
// }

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

void display(Node *head) {
    Node *temp = head;
    while(temp!=NULL) {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}



int main() {
    Node *head1 = NULL;
    insertionAtTail(head1,3);
    // insertionAtTail(head1,6);
    // insertionAtTail(head1,8);
    display(head1);

    Node* dummy=new Node(-1);
    
          
        Node* curr=dummy;
        while(curr!=NULL){
        if(curr->next==NULL){
          curr->data=(2*(curr->data))%10;    
        } else{
        curr->data=(2*(curr->data))%10 + (2*(curr->next->data))/10;
        }
        curr=curr->next;
    }

    if((2*head1->data)/10>=1){
      dummy->data=(2*head1->data)/10;
      dummy->next=head1;
      display(dummy);
    }

    display(dummy);
    
return 0;
}