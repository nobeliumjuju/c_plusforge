//func overloading int, float and string lai

#include <iostream>
using namespace std;


void display(int a)
{
    cout << "Integer value: " << a << endl;
}

void display(float a)
{
    cout << "Float value: " << a << endl;
}

void display(string a)
{
    cout << "String value: " << a << endl;
}

int main()
{
    display(10);
    display(5.5f);
    display("Hello World");

    return 0;
}
