#include <iostream>
#include <algorithm>
using namespace std;

typedef int larik[1000];

void inputData(larik &data, int &n) {
    cin >> n;
    for (int i = 0; i < n * 3; i++) {
        cin >> data[i];
    }
}

void outputData(larik data, int n) {
    float hasil[n]; 

    for (int i = 0; i < n * 3; i++) {
        hasil[i % 3] += data[i];
    }
}

int main() {
    int n;
    larik data;
    inputData(data, n);
    outputData(data, n);
}
