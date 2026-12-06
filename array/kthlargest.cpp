#include<bits/stdc++.h>
using namespace std;

class KthLargest {
    private:
    int k;
    priority_queue<int, vector<int>, greater<int>> pq;

    public:
    KthLargest(int k, vector<int>& nums){
        this->k=k;
         for(int i:nums){
            pq.push(i);
            if(pq.size()>k){
                pq.pop();
            }
        }

    }
     
    int add(int val){
       pq.push(val);
       if(pq.size()>k){
        pq.pop();
       }
        return pq.top();
    }
};

int main(){
    int k = 3;
    vector<int> nums = {4, 5, 8, 2};
    KthLargest* obj = new KthLargest(k, nums);
    cout<<obj->add(3)<<endl;   // returns 4
    cout<<obj->add(5)<<endl;   // returns 5
    cout<<obj->add(10)<<endl;  // returns 5
    cout<<obj->add(9)<<endl;   // returns 8
    cout<<obj->add(4)<<endl;   // returns 8


}