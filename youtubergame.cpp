#include <iostream>

using namespace std;

int main()
{
    int x = 27;

    int z = 28;
    int *ptr = &z;

    cout << ptr << endl;
    cout << &x << endl;
    cout << &ptr << endl;
    cout << *ptr << endl;
    cout << x;
}
