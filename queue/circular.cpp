#include <iostream>
using namespace std;
class queue{
    int *arr;
    int front;
    int rear;
    #define n 100
    public:
    queue(){
        arr = new int[n];
        front = -1;
        rear = -1;
    }

    void enqueue(int x){
        if(front==-1){
            front = rear = 0;
        } else if(front==0 && rear == n-1 || rear == (front-1)%(n-1)){
            cout<<"Queue is full"<<endl;
            return;
        } else if(front!=0 && rear==n-1){
            rear=0;
        } else{
            rear++;
        }
        arr[rear]=x;
        return;
    }

    int dequeue(){
        if(front == -1){
            cout<<"Queue is empty"<<endl;
            return -1;
        } 
        int ans=arr[front];
        arr[front]=-1;
        if(front == rear){
            front=rear=-1;
        } else if(front==n){
            front=0;
        }  else{
            front++;
        }

        return ans;
    }

    void display(){
        if(front==-1){
            cout<<"Queue is empty"<<endl;
            return;
        }
        if(rear>=front){
            for(int i=front; i<=rear; i++){
                cout<<arr[i]<<" ";
            }
        } else{
            for(int i=front; i<n; i++){
                cout<<arr[i]<<" ";
            }
            for(int i=0; i<=rear; i++){
                cout<<arr[i]<<" ";
            }
        }
    }
};

int main(){
    queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.dequeue();
    q.dequeue();
    q.dequeue();

    q.display();

    return 0;
}