#include <iostream>

using namespace std;

int main() {

    int nilai;

    cout << "Masukkan Nilai : ";
    cin >> nilai;

    if (nilai >= 80) {
        cout << "IP Saya A";
    }
    else if (nilai >= 65 ) {
        cout << "IP Saya B";
    }
    else if (nilai >= 50) {
        cout << "IP Saya C";
    }
    else {
        cout << "IP Saya E" ;
    }

    cout << endl;

}