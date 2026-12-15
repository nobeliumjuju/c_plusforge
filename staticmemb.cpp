#include <iostream>
using namespace std;

class Student{
    public:
    static int count;
    Student (){
        count ++;
    }

    static void display(){
        cout << "Total obects: " << count << endl;

    }

};
int Student::count = 0;

int main(){
    Student s1,s2,s3,s4;

    Student::display();

return 0;
}
//static functions le static members lai matra access garna pauxa
