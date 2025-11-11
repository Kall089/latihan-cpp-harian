#include <iostream>
#include <string>

using namespace std;

typedef string larik[1000];

void inputData(int &n, larik &data) {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }
}

void outputData(int n, larik &data) {
    larik hasil;

    for (int i = 0; i < n; i++) {
        int panjang = data[i].length();
        string temp = "";

        for (int j = 0; j < panjang; j++) {

            if (data[i][j] == 'c' && j + 1 < panjang && data[i][j + 1] == 'h') {
                temp += 'c';
                j++; 
            }

            else if (data[i][j] == 'c' && j + 1 < panjang &&
                (data[i][j + 1] == 'e' || data[i][j + 1] == 'i' || data[i][j + 1] == 'y')) {
                temp += 's';
            }

            else if (data[i][j] == 'c') {
                temp += 'k';
            }
            else {
                temp += data[i][j];
            }
        }

        hasil[i] = temp;
        cout << hasil[i] << endl;
    }
}

int main() {
    int n;
    larik data;

    inputData(n, data);
    outputData(n, data);
}

