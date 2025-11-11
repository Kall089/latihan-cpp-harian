#include <iostream>

using namespace std;

int main() {
    int angka_pertama, beda, masukkan_suku;
    string deret_atau_baris;

    cout << "Masukkan angka pertama : ";
    cin >> angka_pertama;

    cout << "Masukkan beda baris : ";
    cin >> beda;

    cout << "Masukkan suku : ";
    cin >> masukkan_suku;

    cout << "Pilih anda ingin menanyakan baris atau deret? (ketik 'baris' atau 'deret') : ";
    cin >> deret_atau_baris;

    // Rumus
    int baris = angka_pertama + (masukkan_suku - 1) * beda;
    double deret = (masukkan_suku / 2.0) * (2 * angka_pertama + (masukkan_suku - 1) * beda);

    if (deret_atau_baris == "baris") {
        cout << "baris = " << baris << endl;
    } else if (deret_atau_baris == "deret") {
        cout << "deret = " << deret << endl;
    } else {
        cout << "Input tidak valid. Silakan ketik 'baris' atau 'deret'." << endl;
        return 1;
    }
    

    return 0;
}
