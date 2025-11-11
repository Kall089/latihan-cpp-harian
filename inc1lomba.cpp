#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

struct Olympiade {
    string nama;
    int A, B, C, D;
    int totalPoin;
    int totalPenalti;
};

typedef Olympiade NationalScience[1000];

void inputData(NationalScience &data, int &n) {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> data[i].nama >> data[i].A >> data[i].B >> data[i].C >> data[i].D;
    }
}

void hitung(NationalScience &data, int n) {
    for (int i = 0; i < n; i++) {
        data[i].totalPoin = data[i].A + data[i].C;
        data[i].totalPenalti = data[i].B + data[i].D;
    }
}

void tukar(Olympiade &a, Olympiade &b) {
    Olympiade temp = a;
    a = b;
    b = temp;
}

void urutkan(NationalScience &data, int n) {

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

     
            if (data[i].totalPoin < data[j].totalPoin) {
                tukar(data[i], data[j]);
            }

         
            else if (data[i].totalPoin == data[j].totalPoin &&
                     data[i].totalPenalti > data[j].totalPenalti) {
                tukar(data[i], data[j]);
            }

   
            else if (data[i].totalPoin == data[j].totalPoin &&
                     data[i].totalPenalti == data[j].totalPenalti &&
                     data[i].nama > data[j].nama) {
                tukar(data[i], data[j]);
            }
        }
    }
}

void output(NationalScience &data, int n) {
    for (int i = 0; i < n; i++) {
        cout << data[i].nama << endl;
    }
}

int main() {
    int n;
    NationalScience data;

    inputData(data, n);
    hitung(data, n);
    urutkan(data, n);
    output(data, n);
}
