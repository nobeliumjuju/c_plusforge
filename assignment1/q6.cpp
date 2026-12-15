// Create a Civil class with student details and a static HOD name
// Use setter and getter functions to set and display student data
// Use a static function to change the HOD name
// Create an array of objects and demonstrate the updated HOD name

#include <iostream>
using namespace std;

class Civil{

    private:
    int year, rollNo;
    string name;

    static string hodName;

    public:
    void setData(int y, int r, string n){
        year = y;
        rollNo = r;
        name = n;
    }

    void getData(){
        cout << "\n Year: " << year << endl;
        cout << "\n Roll NUmber: " << rollNo << endl;
        cout << "\n Name: " << name << endl;
        cout << "\n Hod name: " << hodName << endl;
    }

    static void changeHod(string h){
        hodName = h;
    }
};

string Civil::hodName = "Mr. Dawadi";

int main(){
    Civil c[3];

    for(int i=0; i<3 ; i++){
        int y,r;
        string n;
        cout<< "Enter detail of student " << i+1 <<endl;
        cout << "\nEnter year:";
        cin >> y;
        cout << "\nEnter roll number :";
        cin >> r;
        cout << "\nEnter name: ";
        getline(cin>>ws,n);

        c[i].setData(y,r,n);
    }


    cout << "\n *** Student Detail ***" << endl;
    for (int i=0; i<3; i++){
        c[i].getData();

    }

    Civil::changeHod("Mr. Acharya"); //yo the fnc call garera change garya honta

    cout << "\n ***Updated Student Detail***" << endl;
    for(int i=0; i<3; i++){
        c[i].getData();
    }
return 0;
}
