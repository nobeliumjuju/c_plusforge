// a class named Student with the following data members
// rollno, name, year, program , email .
// Use appropriate member functions to ask the user to enter student details
// and then display the entered information

#include <iostream>
using namespace std;

class Student {
    private:
    int rollno;
    string name;
    int year;
    string program;
    string email;

    public:
    void getData(){
        cout << "Enter your rollnumber: ";
        cin >> rollno;

        cin.ignore();

        cout << "Enter your names: ";
        getline(cin,name); //compiler le space paxadi ko pani read garos vanera 

        cout << "Enter year: ";
        cin >> year;
        
        cin.ignore();
        cout << "Enter program: ";
        getline(cin,program);

        cout << "Enter your email id: ";
        getline(cin,email);
    }

    void displayD(){
        cout << "\n ### Student Detail ###" << endl;
        cout << "------------------------------------" << endl;
        cout << "RollNo: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Year: " << year << endl;
        cout << "Program: " << program << endl;
        cout << "Email: " << email << endl;
        cout << "------------------------------------" << endl;
    }
};

int main(){
    Student s1, s2;
    //s2 chai try garya matra
    s1.getData();
    s2.getData();
    s1.displayD();
    s2.displayD();
    
    

    return 0;
}