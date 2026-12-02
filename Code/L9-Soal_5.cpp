#include <iostream>
using namespace std;

bool ceksimetris(int data[], int jumlah) {
    int i;
    for (i = 0; i < jumlah / 2; i++) {
        if (data[i] != data[jumlah - 1 - i]) {
            return false;
        }
    }
    return true;
}

int main() {
    int data[10], jumlah, i;

    cout << "Jumlah data : ";
    cin >> jumlah;
    cout << "Masukkan data : ";
    for (i = 0; i < jumlah; i++) {
        cin >> data[i];
    }
    cout << endl;

    cout << "Data : ";
    for (i = 0; i < jumlah; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    if (ceksimetris(data, jumlah)) {
        cout << "Hasil: SIMETRIS" << endl;
    } else {
        cout << "Hasil: TIDAK SIMETRIS" << endl;
    }

    return 0;
}