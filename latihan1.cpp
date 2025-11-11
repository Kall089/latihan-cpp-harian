#include <iostream>

using namespace std;

typedef string larik[100];

void inputData (string &huruf, larik &data, int &n) {

    cout << "Masukkan huruf: ";
    cin >> huruf;

    cout << "Masukkan data: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }
}

void cekData(string huruf, larik data, int n) {

    char hurufToChar[100];
    int index = 0;

    bool nilaiSama = false;

    for (int i = 0; i < huruf.length(); i++) {
        hurufToChar[i] = huruf[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < data[i].length(); j++) {
            for (int x : hurufToChar) {
                if (data[i][j] == x) {
                    nilaiSama = true;
                }
            }
        }

        if (nilaiSama == true) {
            index++;
        }

        nilaiSama = false;
    }

    cout << index;
}

int main() {
    string huruf;
    int n;
    larik data;

    inputData(huruf, data, n);
    cekData(huruf, data, n);
}