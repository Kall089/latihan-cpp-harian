#include <iostream>

using namespace std;
 
int main() {

    int hargaBarang, uangYangDiBayar, totalBelanja, kembalian;

    

    cout << "Masukkan harga barang : ";
    cin >> hargaBarang;

    cout << "Masukkan uang yang di bayar : ";
    cin >> uangYangDiBayar;

    totalBelanja = hargaBarang * 111 / 100;

    cout << "Total Belanja : ";
    cout << totalBelanja << endl;

    cout << "Kembalian : ";
    cout << uangYangDiBayar - totalBelanja << endl;
}