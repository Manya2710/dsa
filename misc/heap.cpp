#include<iostream>
using namespace std;

class heap{
    public:
    int arr[100];
    int size=0;

    void insert(int val){
        size=size+1;
        int index=size;
        arr[index]=val;
        while(index>1){
            int parent = index/2;
            if(arr[index]>arr[parent]){
                swap(arr[parent], arr[index]);
                index=parent;
            }else{
                return;
            }
        }
    }


    void deleteNode(){
        if(size==0){
            cout<<"Empty tree";
        }
        swap(arr[1], arr[size]);
       // cout<<arr[1]<<" "<<arr[size];
        size=size-1;
        //cout<<size;
        for(int i=1; i<size; i++){
            int left = 2*i;
            int right = (2*i)+1;
            if(left<=size && arr[i]<arr[left]){
                swap(arr[i], arr[left]);
            } else if(right<=size && arr[i]<arr[right]){
                swap(arr[i], arr[right]);
            }else {
                return;
            }
        }
        
    }

    void print(){
        //i=0 se start nai kiya cause arr[0] pe humne koi value dali hi nai...try to start with i=0 it gives address
        for(int i=1; i<=size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};


int main(){
    heap h;
    h.insert(20);
    h.insert(30);
    h.insert(60);
    h.insert(40);
    h.insert(5);
    h.print();
    // h.deleteNode();
    // h.print();
    return 0;
}