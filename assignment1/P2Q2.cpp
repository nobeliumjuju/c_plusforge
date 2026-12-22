//swapping by reference , easy temo use garne wala2

#include <iostream>
using namespace std;

int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    swap(x, y);

    cout << "After swapping:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}

void swap(int &a, int &b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}

