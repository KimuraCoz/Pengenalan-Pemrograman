#include <iostream>
using namespace std;

int main() {
    int arraya[5], arrayb[5], i, abesar = 0, bbesar = 0, sama = 0;

    cout << "Masukkan Array A : ";
    for (i = 0; i < 5; i++) {
        cin >> arraya[i];
    }
    cout << "Masukkan Array B : ";
    for (i = 0; i < 5; i++) {
        cin >> arrayb[i];
    }
    cout << endl;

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
    cout << endl;

    cout << "Hasil   : ";
    for (i = 0; i < 5; i++) {
        if (arraya[i] > arrayb[i]) {
            cout << arraya[i] << " ";
            abesar++;
        } else if (arrayb[i] > arraya[i]) {
            cout << arrayb[i] << " ";
            bbesar++;
        } else {
            cout << arraya[i] << " ";
            sama++;
        }
    }
    cout << endl;
    cout << endl;

    cout << "A lebih besar : " << abesar << endl;
    cout << "B lebih besar : " << bbesar << endl;
    cout << "Sama          : " << sama << endl;

    return 0;
}