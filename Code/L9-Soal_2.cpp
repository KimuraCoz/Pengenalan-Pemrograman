#include <iostream>
using namespace std;

int main() {
    int arraya[5], arrayb[5], arrayc[5], i, total = 0;

    cout << "Masukkan Array A : ";
    for (i = 0; i < 5; i++) {
        cin >> arraya[i];
    }
    cout << "Masukkan Array B : ";
    for (i = 0; i < 5; i++) {
        cin >> arrayb[i];
    }
    cout << endl;

    for (i = 0; i < 5; i++) {
        arrayc[i] = arraya[i] + arrayb[i];
        total += arrayc[i];
    }

    cout << "Array A : ";
    for (i = 0; i < 5; i++) {
        cout << arraya[i] << " ";
    }
    cout << endl;
    cout << "Array B : ";
    for (i = 0; i < 5; i++) {
        cout << arrayb[i] << " ";
    }
    cout << endl;
    cout << "Array C : ";
    for (i = 0; i < 5; i++) {
        cout << arrayc[i] << " ";
    }
    cout << endl;
    cout << endl;
    cout << "Total Array C : " << total << endl;

    return 0;
}