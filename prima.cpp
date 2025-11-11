#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int N;

    cin >> N;

    for (int i = 1; i <= N; i++) {
        bool prima = true;

        for (int j = 2; j <= i / j; j++) {
            if (i % j == 0) {
                prima = false;
            }
        }

        if (prima) {
            cout << i << " ";
        }
    }
    
    cout << endl;
}