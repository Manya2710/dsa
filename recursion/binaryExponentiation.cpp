#include<iostream>
using namespace std;


int pow(int a , int b){
    if(b==0){
        return 1;
    }
    int c = pow(a, b/2);
    if(b%2==0){
        return c*c;
    }else
    return c*c*a;
}
int main(){
    int a = 2;
    int b = 13;
    cout<<pow(a, b);
}