//function overloading garene multiply
#include <iostream>
using namespace std;

int multiply(int a, int b)
{
    return a * b;
}

float multiply(float a, float b)
{
    return a * b;
}

int multiply(int a, int b, int c)
{
    return a * b * c;
}

int main()
{
    cout << "Multiplication of two integers: "
         << multiply(5, 4) << endl;

    cout << "Multiplication of two floats: "
         << multiply(2.5f, 3.5f) << endl;

    cout << "Multiplication of three integers: "
         << multiply(2, 3, 4) << endl;

    return 0;
}
