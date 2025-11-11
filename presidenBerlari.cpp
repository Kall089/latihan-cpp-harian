#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<bool> win(N + 1, false);
    win[0] = false; // posisi kalah

    for (int i = 1; i <= N; i++)
    {
        int x = i;
        while (x > 0)
        {
            int d = x % 10;
            x /= 10;
            if (d == 0)
                continue;
            if (!win[i - d])
            {
                win[i] = true;
                break;
            }
        }
    }

    cout << (win[N] ? "Neb" : "Rep") << '\n';
}
