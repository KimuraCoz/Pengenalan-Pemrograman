#include <iostream>
using namespace std;

int main() {

    // Data sesuai soal nomor 3
    int data[6] = {1301, 1307, 1312, 1307, 1320, 1331};

    // Target yang akan dicari
    int target[3] = {1307, 1331, 1400};

    int jumlahData = 6;
    int jumlahTarget = 3;

    // Menampilkan data
    cout << "=== PROGRAM LINEAR SEARCH ===" << endl;
    cout << "Data NIM: ";

    for (int i = 0; i < jumlahData; i++) {
        cout << data[i] << " ";
    }

    cout << endl;

    // Proses pencarian
    for (int j = 0; j < jumlahTarget; j++) {

        int perbandingan = 0;
        int jumlahDitemukan = 0;

        cout << "\nMencari target: " << target[j] << endl;

        for (int i = 0; i < jumlahData; i++) {

            perbandingan++;

            if (data[i] == target[j]) {

                jumlahDitemukan++;

                cout << "Ditemukan pada indeks: " << i
                     << " (Posisi: " << i + 1 << ")" << endl;
            }
        }

        if (jumlahDitemukan == 0) {
            cout << "Target tidak ditemukan." << endl;
        }

        cout << "Jumlah ditemukan: " << jumlahDitemukan << endl;
        cout << "Jumlah perbandingan: " << perbandingan << endl;
    }

    cout << "\nProgram selesai." << endl;

    return 0;
}