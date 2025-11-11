#include <iostream>

using namespace std;

int main() {

    int tarif, nomor_kendaraan;
    int harga[3] = {2000, 5000, 10000};

    cin >> nomor_kendaraan;
    cin >> tarif;

    cout << "Total biaya parkir: " << "Rp" << harga[nomor_kendaraan - 1] * tarif << endl;
}