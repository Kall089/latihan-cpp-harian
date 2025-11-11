#include <iostream>
#include <cmath>

using namespace std;

int tambah(int a, int b) {
    return a + b;
}

int kurang(int a, int b) {
    return a - b;
}

int kali(int a, int b) {
    return a * b;
}

int bagi(int a, int b) {
    return a / b;
}

int main() {
    int a, b;
    string operasi;

    cout << "Masukkan angka 1 : ";
    cin >> a;

    cout << "Masukkan angka 2 : ";
    cin >> b;

    cout << "Masukkan operasi (tambah/kurang/kali/bagi): ";
    cin >> operasi;

    if (operasi == "tambah") {
        cout << "Hasil: " << tambah(a, b) << endl;
    } else if (operasi == "kurang") {
        cout << "Hasil: " << kurang(a, b) << endl;
    } else if (operasi == "kali") {
        cout << "Hasil: " << kali(a, b) << endl;
    } else if (operasi == "bagi") {
        cout << "Hasil: " << bagi(a, b) << endl;
    } else {
        cout << "Operasi tidak dikenali!" << endl;
    }

    return 0;
}