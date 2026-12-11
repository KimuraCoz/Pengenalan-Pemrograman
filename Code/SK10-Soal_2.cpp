#include <iostream>
#include <iomanip>
using namespace std;

void tampilmatriks(int data[][3])
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << data[i][j] << " ";
        }
        cout << endl;
    }
}

void jumlahmatriks(int a[][3], int b[][3], int c[][3])
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}

void kurangmatriks(int a[][3], int b[][3], int c[][3])
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            c[i][j] = a[i][j] - b[i][j];
        }
    }
}

void transposematriks(int a[][3], int c[][3])
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            c[j][i] = a[i][j];
        }
    }
}

int main()
{
    int a[3][3];
    int b[3][3];
    int c[3][3];
    int i, j, pilihan;

    for (i = 0; i < 3; i++)
    {
        cout << "Matriks A Baris " << i + 1 << endl;
        for (j = 0; j < 3; j++)
        {
            cout << "Kolom " << j + 1 << " : ";
            cin >> a[i][j];
        }
        cout << endl;
    }

    for (i = 0; i < 3; i++)
    {
        cout << "Matriks B Baris " << i + 1 << endl;
        for (j = 0; j < 3; j++)
        {
            cout << "Kolom " << j + 1 << " : ";
            cin >> b[i][j];
        }
        cout << endl;
    }

    do
    {
        cout << "================================" << endl;
        cout << "      MENU OPERASI MATRIKS" << endl;
        cout << "================================" << endl;
        cout << "1. Tampilkan Matriks A dan B" << endl;
        cout << "2. Penjumlahan Matriks" << endl;
        cout << "3. Pengurangan Matriks" << endl;
        cout << "4. Transpose Matriks A" << endl;
        cout << "5. Keluar" << endl;
        cout << "================================" << endl;
        cout << "Pilihan : ";
        cin >> pilihan;
        cout << endl;

        switch (pilihan)
        {
            case 1:
                cout << "Matriks A" << endl << endl;
                tampilmatriks(a);
                cout << endl;
                cout << "Matriks B" << endl << endl;
                tampilmatriks(b);
                break;
            case 2:
                jumlahmatriks(a, b, c);
                cout << "Hasil Penjumlahan Matriks" << endl << endl;
                tampilmatriks(c);
                break;
            case 3:
                kurangmatriks(a, b, c);
                cout << "Hasil Pengurangan Matriks" << endl << endl;
                tampilmatriks(c);
                break;
            case 4:
                transposematriks(a, c);
                cout << "Transpose Matriks A" << endl << endl;
                tampilmatriks(c);
                break;
            case 5:
                cout << "Program selesai" << endl;
                break;
            default:
                cout << "Pilihan tidak tersedia" << endl;
        }
        cout << endl;
    } while (pilihan != 5);

    return 0;
}