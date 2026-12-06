#include<iostream>
using namespace std;

class Employee{
    private:
        int a, b, c;
    public:
        int d, e;
        void setData(int a1, int b1, int c1){
            a=a1;
            b=b1;
            c=c1;
        }
        void getData(){
            cout<<"a->"<<a<<endl;
            cout<<"b->"<<b<<endl;
            cout<<"c->"<<c<<endl;
            cout<<"d->"<<d<<endl;
            cout<<"e->"<<e<<endl;
        }    
};




int main(){
    Employee manya;
    manya.d=45;
    manya.e=29;
    manya.setData(86,67,39);
    manya.getData();

    return 0;
}