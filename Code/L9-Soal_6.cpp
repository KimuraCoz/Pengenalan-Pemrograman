#include <iostream>
using namespace std;

int main() {
    int data[6], hasil[6], i, pilihan;

    cout << "Masukkan 6 bilangan : ";
    for (i = 0; i < 6; i++) {
        cin >> data[i];
    }
    cout << endl;

    cout << "1. Geser ke kanan" << endl;
    cout << "2. Geser ke kiri" << endl;
    cout << "Pilihan : ";
    cin >> pilihan;
    cout << endl;

    switch (pilihan) {
        case 1:
            hasil[0] = data[5];
            for (i = 1; i < 6; i++) {
                hasil[i] = data[i - 1];
            }
            cout << "Data Awal   : ";
            for (i = 0; i < 6; i++) {
                cout << data[i] << " ";
            }
            cout << endl;
            cout << "Hasil Geser : ";
            for (i = 0; i < 6; i++) {
                cout << hasil[i] << " ";
            }
            cout << endl;
            break;
        case 2:
            hasil[5] = data[0];
            for (i = 0; i < 5; i++) {
                hasil[i] = data[i + 1];
            }
            cout << "Data Awal   : ";
            for (i = 0; i < 6; i++) {
                cout << data[i] << " ";
            }
            cout << endl;
            cout << "Hasil Geser : ";
            for (i = 0; i < 6; i++) {
                cout << hasil[i] << " ";
            }
            cout << endl;
            break;
        default:
            cout << "Pilihan tidak tersedia" << endl;
    }

    return 0;
}