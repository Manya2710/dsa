#include <iostream>
using namespace std;

class Student {
public:
    int totalStudents;

    Student() {
        totalStudents++;
    }

    void showTotal() {
        cout << "Total students: " << totalStudents << endl;
    }
};


int main() {
    
// Define static member outside the class
// int Student::totalStudents = 0;
    Student s1, s2;
    Student::showTotal(); // Output: Total students: 2
    return 0;
}
