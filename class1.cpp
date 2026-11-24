
#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float breadth;

public:
    void getData() {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter breadth: ";
        cin >> breadth;
    }

    float calcArea() {
        return length * breadth;
    }

    float calcPerimeter() {
        return 2 * (length + breadth);
    }
};

int main() {
    Rectangle r;

    r.getData();

    cout << "Area of Rectangle: " << r.calcArea() << endl;
    cout << "Perimeter of Rectangle: " << r.calcPerimeter() << endl;

    return 0;
}
