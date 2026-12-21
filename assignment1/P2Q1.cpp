// max of two integers find garne using inline func
#include <iostream>
using namespace std;

inline int maximum(int a, int b) //inline func
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    int n1, n2;

    cout << "Enter two integers: ";
    cin >> n1 >> n2;

    cout << "Maximum number = " << maximum(n1, n2);

    return 0;
}
