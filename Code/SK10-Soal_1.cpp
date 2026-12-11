#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int penjualan[3][4];
    int totalcabang[3];
    int totalminggu[4];
    int totalseluruh, terbesar, cabangterbesar, i, j;
    double rata[3]; // rata-rata: hapus baris ini jika aslab tidak minta

    totalseluruh = 0;

    for (i = 0; i < 3; i++)
    {
        totalcabang[i] = 0;
    }

    for (j = 0; j < 4; j++)
    {
        totalminggu[j] = 0;
    }

    for (i = 0; i < 3; i++)
    {
        cout << "Data Cabang " << i + 1 << endl;
        for (j = 0; j < 4; j++)
        {
            cout << "Penjualan Minggu " << j + 1 << " : ";
            cin >> penjualan[i][j];
            totalcabang[i] += penjualan[i][j];
            totalminggu[j] += penjualan[i][j];
            totalseluruh += penjualan[i][j];
        }
        cout << endl;
    }

    terbesar = totalcabang[0];
    cabangterbesar = 1;

    for (i = 1; i < 3; i++)
    {
        if (totalcabang[i] > terbesar)
        {
            terbesar = totalcabang[i];
            cabangterbesar = i + 1;
        }
    }

    // awal rata-rata: hapus sampai akhir rata-rata jika aslab tidak minta
    for (i = 0; i < 3; i++)
    {
        rata[i] = static_cast<double>(totalcabang[i]) / 4;
    }
    // akhir rata-rata

    cout << "=======================================================" << endl;
    cout << "              REKAP PENJUALAN CABANG" << endl;
    cout << "=======================================================" << endl;
    cout << "Cabang" << setw(14) << "Minggu 1" << setw(10) << "Minggu 2" << setw(10) << "Minggu 3" << setw(10) << "Minggu 4" << endl;
    cout << "-------------------------------------------------------" << endl;

    for (i = 0; i < 3; i++)
    {
        cout << "Cabang " << i + 1;
        for (j = 0; j < 4; j++)
        {
            if (j == 0)
            {
                cout << setw(13) << penjualan[i][j];
            }
            else
            {
                cout << setw(10) << penjualan[i][j];
            }
        }
        cout << endl;
    }

    cout << "-------------------------------------------------------" << endl;
    cout << endl;

    for (i = 0; i < 3; i++)
    {
        cout << "Total Cabang " << i + 1 << " : " << totalcabang[i] << endl;
    }

    cout << endl;

    // awal rata-rata: hapus sampai akhir rata-rata jika aslab tidak minta
    cout << fixed << setprecision(2);

    for (i = 0; i < 3; i++)
    {
        cout << "Rata-rata Cabang " << i + 1 << " : " << rata[i] << endl;
    }

    cout << endl;
    // akhir rata-rata

    for (j = 0; j < 4; j++)
    {
        cout << "Total Minggu " << j + 1 << " : " << totalminggu[j] << endl;
    }

    cout << endl;
    cout << "Total Seluruh Penjualan : " << totalseluruh << endl;
    cout << "Penjualan Terbesar      : Cabang " << cabangterbesar << endl;
    cout << "=======================================================" << endl;

    return 0;
}