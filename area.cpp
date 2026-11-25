#include <iostream>
using namespace std;
class Triangle {
private:
float base;
float height;

public:
    void get(){
        cout << "Enter base: ";
        cin >> base;

        cout << "Enter height: ";
        cin >> height;

    }

    float calc_area(){
        return (0.5 * base * height);
    }
};

int main(){
    Triangle T1;
    T1.get();
    cout << "Area of Triangle: " << T1.calc_area() << endl;
}

