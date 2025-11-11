#include <bits/stdc++.h>


using namespace std;

int x, y, m;
int maxMilk = 0;


void milk (int curr) {
    if (curr > m)
        return;

    maxMilk = max(curr, maxMilk);
    

    milk(curr + x);
    milk(curr + y);
}

int main() {
    cin >> x >> y >> m;
    milk(0);
    cout << maxMilk;
    return 0;
}