#include <iostream>

using namespace std;

int main() {
    cout << "Cobain Diskon" << endl;
    cout << "=============" << endl;

    long int besarPembayaran, besarPembelian, diskon;

    cout << "Masukkan nilai pembayaran : ";
    cin >> besarPembelian;

    diskon = 0;
    if (besarPembelian >= 300000) {
        diskon = besarPembelian * 0.20;
    }

    besarPembayaran = besarPembelian - diskon;

    cout << endl;
    cout << "Besar Pembelian : " << besarPembelian << endl; 
    cout << "Diskon : " << diskon << endl;
    cout << "Besar Pembayaran : " << besarPembayaran << endl;
}