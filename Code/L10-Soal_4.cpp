#include <iostream>
using namespace std;

void tampildenah(int data[][6])
{
    int i, j;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            cout << data[i][j] << " ";
        }
        cout << endl;
    }
}

int hitungkursi(int data[][6], int status)
{
    int i, j, jumlah;

    jumlah = 0;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 6; j++)
        {
            if (data[i][j] == status)
            {
                jumlah++;
            }
        }
    }

    return jumlah;
}

int main()
{
    int kursi[5][6] = {{1, 0, 0, 1, 0, 0},
                       {0, 1, 0, 0, 0, 1},
                       {0, 0, 0, 0, 1, 0},
                       {1, 0, 1, 0, 0, 0},
                       {0, 0, 0, 1, 0, 1}};
    int baris, kolom;

    cout << "Denah Kursi (0 = kosong, 1 = terisi)" << endl;
    tampildenah(kursi);
    cout << "Kursi kosong : " << hitungkursi(kursi, 0) << endl;
    cout << "Kursi terisi : " << hitungkursi(kursi, 1) << endl;
    cout << endl;

    cout << "Nomor baris (1-5) : ";
    cin >> baris;
    cout << "Nomor kolom (1-6) : ";
    cin >> kolom;
    cout << endl;

    if (kursi[baris - 1][kolom - 1] == 1)
    {
        cout << "Kursi sudah digunakan" << endl;
    }
    else
    {
        kursi[baris - 1][kolom - 1] = 1;
        cout << "Kursi berhasil diisi" << endl;
    }

    cout << endl;
    cout << "Denah Kursi (0 = kosong, 1 = terisi)" << endl;
    tampildenah(kursi);
    cout << "Kursi kosong : " << hitungkursi(kursi, 0) << endl;
    cout << "Kursi terisi : " << hitungkursi(kursi, 1) << endl;

    return 0;
}
