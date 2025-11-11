#include <iostream>
using namespace std;

int main()
{
    int N, M, X, Y;
    cin >> N >> M >> X >> Y;

    float nilai = (float)((N - X) * 1 + (M - Y) * 2) / 50;

    if (nilai > 0.5)
        cout << "LOLOS" << endl;
    else
        cout << "TIDAK LOLOS" << endl;

    return 0;
}
