#include <iostream>
using namespace std;
class Hero {
    private:
    int health;
    public:
    char level;
    
    Hero(){
        cout<<"Default construcotr called"<<endl;
    }

    //Parameterized constructor
    Hero(int health, char level){
        cout<<"Parameterized construcotr called"<<endl;
        this->level = level;
        this->health = health; 
    }

    //Copy constructor
    Hero(Hero& temp){
        cout<<"Copy construcotr called"<<endl;
        this->health = temp.health;
        this->level = temp.level;
    }
    void print(){
        cout<<level<<endl;
        cout<<"health->"<<health<<endl;
    }
    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;
    }
    void setHealth(int h, char name){
        if(name=='A'){
            health=h;
        }
    }
    void setLevel(char ch){
        level=ch;
    }
    
};

// int main(){
//     Hero h1(7, 'J');
//     // cout<<"address of h1"<<&h1<<endl;
//     h1.print();

//     Hero h3;
//     h3.setHealth(8, 'A');
//     h3.level='A';
//     h3.print();
//     // Hero *h = new Hero(4, 'M');
//     // h->print();
//     // Hero h2(4, 'V');
//     // h2.print();

//     // Hero h2(h1);
//     // h2.print();





//     // h1.health=3;
//     // h1.level='C';
//     // cout<<sizeof(h1)<<endl;
//     // h1.setHealth(5,'V');
//     // h1.setLevel('B');
//     // cout<<"Health of hero: "<<h1.getHealth()<<endl;
//     // cout<<"Level: "<<h1.level<<endl;
//     // cout<<sizeof(h1);

//     return 0;
// }


int main(){
    Hero h1(1, 'A');
    h1.print();

    Hero h2;
    h2.setHealth(2, 'A');
    h2.level='B';
    h2.print();

    Hero *h3 = new Hero();
    h3->setHealth(3, 'A');
    h3->level='C';
    h3->print();
    delete h3;

    Hero h4(h1);
    h4.print();
    return 0;
}