#include <iostream>
#include <string>
using namespace std;

int main()
{
    int k = 0;
    string txt = "Hello World!";
    for (int i = 0; i < txt.length(); i++)
    {
        if (txt.at(i) == 'o')
        {
            k++;
        }
    }
    cout << k;
    return 0;
}