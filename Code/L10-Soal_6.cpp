#include <iostream>
using namespace std;

void tampildata(int data[][6], string produk[], string bulan[])
{
    int i, j;

    cout << "Urutan bulan :";
    for (j = 0; j < 6; j++)
    {
        cout << " " << bulan[j];
    }
    cout << endl;

    for (i = 0; i < 4; i++)
    {
        cout << produk[i] << " :";
        for (j = 0; j < 6; j++)
        {
            cout << " " << data[i][j];
        }
        cout << endl;
    }
}

void totalproduk(int data[][6], string produk[])
{
    int i, j, total;

    for (i = 0; i < 4; i++)
    {
        total = 0;
        for (j = 0; j < 6; j++)
        {
            total += data[i][j];
        }
        cout << "Total produksi " << produk[i] << " : " << total << endl;
    }
}

void totalbulan(int data[][6], string bulan[])
{
    int i, j, total;

    for (j = 0; j < 6; j++)
    {
        total = 0;
        for (i = 0; i < 4; i++)
        {
            total += data[i][j];
        }
        cout << "Total produksi bulan " << bulan[j] << " : " << total << endl;
    }
}

void cariproduksitertinggi(int data[][6], string produk[], string bulan[])
{
    int i, j, tertinggi, barisnya, kolomnya;

    tertinggi = data[0][0];
    barisnya = 0;
    kolomnya = 0;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            if (data[i][j] > tertinggi)
            {
                tertinggi = data[i][j];
                barisnya = i;
                kolomnya = j;
            }
        }
    }

    cout << "Produksi tertinggi : " << tertinggi << endl;
    cout << "Produk : " << produk[barisnya] << endl;
    cout << "Bulan : " << bulan[kolomnya] << endl;
}

void cariproduksiterendah(int data[][6], string produk[], string bulan[])
{
    int i, j, terendah, barisnya, kolomnya;

    terendah = data[0][0];
    barisnya = 0;
    kolomnya = 0;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            if (data[i][j] < terendah)
            {
                terendah = data[i][j];
                barisnya = i;
                kolomnya = j;
            }
        }
    }

    cout << "Produksi terendah : " << terendah << endl;
    cout << "Produk : " << produk[barisnya] << endl;
    cout << "Bulan : " << bulan[kolomnya] << endl;
}

int main()
{
    int produksi[4][6];
    int i, j, pilihan;
    string namaproduk[4] = {"Produk 1", "Produk 2", "Produk 3", "Produk 4"};
    string namabulan[6] = {"Januari", "Februari", "Maret", "April", "Mei", "Juni"};

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 6; j++)
        {
            cout << "Produksi " << namaproduk[i] << " bulan " << namabulan[j] << " : ";
            cin >> produksi[i][j];
        }
    }

    do
    {
        cout << endl;
        cout << "Menu Data Produksi" << endl;
        cout << "1. Tampilkan seluruh data produksi" << endl;
        cout << "2. Tampilkan total produksi setiap produk" << endl;
        cout << "3. Tampilkan total produksi setiap bulan" << endl;
        cout << "4. Cari produksi tertinggi" << endl;
        cout << "5. Cari produksi terendah" << endl;
        cout << "6. Keluar" << endl;
        cout << "Pilihan : ";
        cin >> pilihan;
        cout << endl;

        switch (pilihan)
        {
            case 1:
                tampildata(produksi, namaproduk, namabulan);
                break;
            case 2:
                totalproduk(produksi, namaproduk);
                break;
            case 3:
                totalbulan(produksi, namabulan);
                break;
            case 4:
                cariproduksitertinggi(produksi, namaproduk, namabulan);
                break;
            case 5:
                cariproduksiterendah(produksi, namaproduk, namabulan);
                break;
            case 6:
                cout << "Program selesai" << endl;
                break;
            default:
                cout << "Pilihan tidak tersedia" << endl;
        }
    } while (pilihan != 6);

    return 0;
}
