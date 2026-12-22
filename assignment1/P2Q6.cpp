//inline use garne for int, ani max nikalne , func overloading also

#include <iostream>
using namespace std;


inline int max(int a, int b)
{
    return (a > b) ? a : b;
}

float max(float a, float b)
{
    return (a > b) ? a : b;
}

inline int max(int a, int b, int c)
{
    int largest = a;

    if (b > largest)
        largest = b;

    if (c > largest)
        largest = c;

    return largest;
}

int main()
{
    cout << "Maximum of two integers: "
         << max(10, 20) << endl;

    cout << "Maximum of two floats: "
         << max(5.5f, 3.2f) << endl;

    cout << "Maximum of three integers: "
         << max(10, 25, 15) << endl;

    return 0;
}
