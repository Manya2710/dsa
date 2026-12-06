#include <iostream>
using namespace std;
void temp(bool temp){
    temp=0;
}
void func(bool temp){
    cout<<temp;
}
int main() {
    bool flag=1;
    temp(flag);
    func(flag);
    return 0;
}
