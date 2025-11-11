// nama buku, jumlah halaman, tahun terbit, penulis

#include <iostream>

using namespace std;

struct Buku {
    string namaBuku;
    int jumHal;
    int tahunTerbit;
    string penulisBuku;
};

void inputData(Buku user[5]) {

    for (int i = 0; i < 5; i++) {
        cout << "Masukkan nama buku ke-" << i + 1 << ": ";
        cin >> user[i].namaBuku;
        cout << "Masukkan jumlah hal buku ke-" << i + 1 << ": ";
        cin >> user[i].jumHal;
        cout << "Masukkan tahun terbit buku ke-" << i + 1 << ": ";
        cin >> user[i].tahunTerbit;
        cout << "Masukkan penulis buku ke-" << i + 1 << ": ";
        cin >> user[i].penulisBuku;
    }   
}


void OutputData(Buku dataBuku[5]) {

    for (int i = 0; i < 5; i++) {
        cout << "Judul Buku ke-" << i + 1 << " : " << endl;
        cout << dataBuku[i].namaBuku << endl;
        cout << "Jumlah Halaman buku ke-" << i + 1 << " : " << endl;
        cout << dataBuku[i].jumHal << endl;
        cout << "Tahun Terbit buku ke-" << i + 1 << " : " << endl;
        cout << dataBuku[i].tahunTerbit << endl;
        cout << "Penulis buku ke-" << i + 1 << " : " << endl;
        cout << dataBuku[i].penulisBuku << endl;
    }
}

int main() {


    Buku dataBuku[5];


    inputData(dataBuku);

    OutputData(dataBuku);
}