#include <iostream>

using namespace std;

struct NilaiMahasiswa {
    string nama;
    int Nilai[5];
};

typedef NilaiMahasiswa nilaiMhs[];

void inputData(nilaiMhs mhs, int n) {


    for (int i = 0; i < n; i++) {
        cout << "Masukkan nama mahasiswa ke-" << i + 1 << ": ";
        cin >> mhs[i].nama;

        cout << "Masukkan data sebanyak 5 nilai: ";
        for (int j = 0; j < 5; j++) {
            cin >> mhs[i].Nilai[j];
        }
    }
    cout << endl;
}

void outputData(nilaiMhs mhs, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Nama Mahasiswa ke-" << i + 1 << ": ";
        cout << mhs[i].nama << endl;

        cout << "Nilai Mahasiswa ke-" << i + 1 << ": ";
        for (int j = 0; j < 5; j++) {
            cout << mhs[i].Nilai[j] << " ";
        }
        cout << endl << endl;
    }
}

int main() {
    
    int n;
    cout << "Masukkan banyak Mahasiswa: ";
    cin >> n;

    NilaiMahasiswa mhs[n];

    inputData(mhs, n);
    outputData(mhs, n);
}