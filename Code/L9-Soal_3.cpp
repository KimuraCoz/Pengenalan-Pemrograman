#include <iostream>
using namespace std;

int main() {
    int data[10], jumlah, i;

    cout << "Jumlah data : ";
    cin >> jumlah;
    for (i = 0; i < jumlah; i++) {
        cout << "Data ke-" << i + 1 << " : ";
        cin >> data[i];
    }
    cout << endl;

    cout << "Data Sebelum : ";
    for (i = 0; i < jumlah; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    for (i = 0; i < jumlah; i++) {
        if (data[i] < 50) {
            data[i] = 0;
        } else if (data[i] >= 80) {
            data[i] = data[i] + 5;
            if (data[i] > 100) {
                data[i] = 100;
            }
        }
    }

    cout << "Data Sesudah : ";
    for (i = 0; i < jumlah; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    return 0;
}