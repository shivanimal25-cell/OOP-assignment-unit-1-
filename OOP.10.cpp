#include<iostream>
using namespace std;

template<typename T>
void Swap(T a, T b)
{
    cout<<"Before swapping :"<<a<<" "<<b<<endl;
    T c = a;
    a = b;
    b = c;
    cout<<"After swapping :"<<a<<" "<<b<<endl;
}
 
int main()
{
    Swap(20,10);
    Swap("sister","brother");

    return 0;
}