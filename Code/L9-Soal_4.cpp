#include <iostream>
using namespace std;

int main() {
    int data[6], selisih[5], i, positif = 0, negatif = 0;

    cout << "Masukkan 6 bilangan : ";
    for (i = 0; i < 6; i++) {
        cin >> data[i];
    }
    cout << endl;

    for (i = 0; i < 5; i++) {
        selisih[i] = data[i + 1] - data[i];
        if (selisih[i] > 0) {
            positif++;
        } else if (selisih[i] < 0) {
            negatif++;
        }
    }

    cout << "Data Awal : ";
    for (i = 0; i < 6; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
    cout << "Selisih   : ";
    for (i = 0; i < 5; i++) {
        cout << selisih[i] << " ";
    }
    cout << endl;
    cout << endl;
    cout << "Selisih positif : " << positif << endl;
    cout << "Selisih negatif : " << negatif << endl;

    return 0;
}