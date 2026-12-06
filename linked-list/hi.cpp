#include<iostream>
#include<vector>
using namespace std;

class ListNode{
    public:
    int val;
    ListNode* next;

    ListNode(int data){
        val=data;
        next=NULL;
    }
};


void insertAtTail(ListNode* &head, int val){
    ListNode* n = new ListNode(val);
    if(head==NULL){
        head = n;
        return;
    }

    ListNode* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = n;
}

int length(ListNode* head){
    int l=0;
    ListNode* temp=head;
    while(temp!=NULL) {
        temp=temp->next;
        l++;
    }

    return l;
}

ListNode* constructLL(vector<int>& arr) {
        ListNode* head=new ListNode(arr[0]);
        ListNode* temp=head;
        for(int i=1; i<arr.size(); i++){
            ListNode* val = new ListNode(arr[i]);
            temp->next=val;
            temp=temp->next;
        }
        return head;
    }
ListNode* removeNodes(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* temp=head;
        ListNode* newHead = new ListNode(0);
        ListNode* newTemp=newHead;
        int mx=-10;
        while(temp!=NULL){
            ListNode* temp2=temp->next;
            while(temp2!=NULL){
                if(temp->val<=temp2->val){
                    continue;
                } else {
                    newTemp->next=new ListNode(temp->val);
                }
                temp2=temp2->next;
            }
            mx=max(mx,temp2->val);
            cout<<mx<<" ";
            
            newTemp=newTemp->next;
            temp=temp->next;
        }
        return newHead->next;
    }

        
void display(ListNode *head){
    ListNode* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}


int main(){

    ListNode* l1 = NULL;
    insertAtTail(l1,5);
    insertAtTail(l1,2);
    insertAtTail(l1,13);
    insertAtTail(l1,3);
    insertAtTail(l1,8);
    vector<int> v={1,2,3,4,5};
    display(constructLL(v));
    // display(l1);

    // ListNode* l2 = NULL;
    // insertAtTail(l2,1);
    // insertAtTail(l2,3);
    // insertAtTail(l2,4);
    
    // display(l2);

    //add(l1,l2);
   // display(removeNodes(l1));
    return 0;
}