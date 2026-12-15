//constructor is a special class member function which automatically call
//objects immediately after its creation
//main purpose is to initialize an object

#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int roll;

    Student() {
        name = "Ram";
        roll = 1;

        cout << "Constructor Called!" << endl;
    }

    void display() {
        cout << name << " " << roll;
    }
};

int main() {
    Student s1,s2;

    s1.display();
    s2.display();
    return 0;
}