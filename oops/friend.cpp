#include <bits/stdc++.h>
using namespace std;

class Box{
    int length, breadth;
    public:
    Box(int l, int b) {
        length=l;
        breadth=b;
    }
    friend void displayDim(const Box& l);
    friend bool areEqual(const Box& b1, const Box& b2);
};

void displayDim(const Box& l){
     cout<<"Dimensions of the box are: "<<l.length<<"*"<<l.breadth<<endl;
}
bool areEqual(const Box& b1, const Box& b2){
    return b1.length==b2.length && b1.breadth==b2.breadth;
}
int main(){
    Box b1(2, 4), b2(2, 4);
    displayDim(b1);
    cout<<areEqual(b1, b2);
    return 0;
}