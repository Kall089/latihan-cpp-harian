#include <iostream>
using namespace std;

int main()
{
    int N;
    cin >> N;

    int data[N];

    for (int i = 0; i < N; i++)
    {
        cin >> data[i];
    }

    cout << "Data tanpa duplikat: ";

    for (int i = 0; i < N; i++)
    {
        bool sudahAda = false;

        for (int j = 0; j < i; j++)
        {
            if (data[i] == data[j])
            {
                sudahAda = true;
            }
        }

        if (sudahAda == false)
        {
            cout << data[i] << " ";
        }
    }

    cout << endl;
    return 0;
}
