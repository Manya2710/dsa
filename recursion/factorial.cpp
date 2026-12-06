#include <iostream>
using namespace std;

int fact(int n){
    if(n==1){
        return n;
    }
    return n*fact(n-1);
}

int sum(int n){
    if(n==0){
        return 0;
    }
    return n+sum(n-1);
}
int main(){
    int n=5;
    cout<<fact(n)<<endl;
    cout<<sum(n);
    return 0;
}