#include <iostream>
using namespace std;

template <class T>
void swapData(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;
    swapData(a, b);
    cout << a << " " << b << endl;

    float x = 1.5, y = 2.5;
    swapData(x, y);
    cout << x << " " << y;

    return 0;
}