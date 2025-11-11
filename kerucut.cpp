#include <iostream>
#include <cmath>

using namespace std;

int main() {

    float pi = 3.14;
    double r, t;
    double luas_alas, luas_selimut, luas_permukaan, volume;


    cout << "+--------------------------------------------------------------------------+" << endl;
    cout << "Menghitung Luas Alas, Luas Selimut, Luas Permukaan dan Volume sebuah kerucut" << endl;
    cout << "+------------------------------- CBS 2025 ---------------------------------+" << endl;

    cout << "Masukkan nilai r : ";
    cin >> r;
    
    cout << "Masukkan nilai t : ";
    cin >> t;

    double x = (r * r) + (t * t);
    double s = sqrt(x);

    luas_alas = pi * r * r;
    luas_selimut = pi * r * s;
    luas_permukaan = pi * r * (r + s);
    volume = (pi * r * r * t) / 3;

    cout << "Luas Alas : " << luas_alas << endl;
    cout << "Luas Selimut : " << luas_selimut << endl;
    cout << "Luas Permukaan : " << luas_permukaan << endl;
    cout << "Volume : " << volume << endl;

    return 0;
}