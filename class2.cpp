#include <iostream>
using namespace std;

class Rectangle {
private: 
    float length;
    float breadth;

public:
    void get(){
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter breadth: ";
        cin >> breadth;

    }
    
    float calc_area(){
        return length * breadth;
    }

    float calc_peri(){
        return 2 * (length + breadth);

    }
};

int main(){
    Rectangle rec;
    rec.get();
    cout << "Area of Rectangle: " << rec.calc_area() << endl;
    cout << "Perimeter of Rectangle: " << rec.calc_peri() << endl;
}
