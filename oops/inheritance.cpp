#include<iostream>
using namespace std;

class Human{
    public:
    int age;
    int height;
    int weight;
    int getAge(){
        return this->age;
    }
    int setWeight(int w){
        this->weight = w;
    }
};

class Male: public Human{
    public:
    string color;

    void sleep(){
        cout<<"Male sleeping"<<endl;
    }
};


int main(){
    Male m1;
    m1.age;
    return 0;
}