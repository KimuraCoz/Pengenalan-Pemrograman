#include <iostream>
using namespace std;

int hitungtotalgudang(int data[][5], int gudang)
{
    int j, total;

    total = 0;

    for (j = 0; j < 5; j++)
    {
        total += data[gudang][j];
    }

    return total;
}

int main()
{
    int stok[3][5];
    int totalbarang[5];
    int totalgudang[3];
    int gudangterbanyak, i, j;

    for (j = 0; j < 5; j++)
    {
        totalbarang[j] = 0;
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 5; j++)
        {
            cout << "Stok Barang " << j + 1 << " di Gudang " << i + 1 << " : ";
            cin >> stok[i][j];
            totalbarang[j] += stok[i][j];
        }
    }

    for (i = 0; i < 3; i++)
    {
        totalgudang[i] = hitungtotalgudang(stok, i);
    }

    gudangterbanyak = 1;

    for (i = 1; i < 3; i++)
    {
        if (totalgudang[i] > totalgudang[gudangterbanyak - 1])
        {
            gudangterbanyak = i + 1;
        }
    }

    cout << endl;

    for (j = 0; j < 5; j++)
    {
        cout << "Total Stok Barang " << j + 1 << " : " << totalbarang[j] << endl;
    }

    cout << endl;

    for (i = 0; i < 3; i++)
    {
        cout << "Total Stok Gudang " << i + 1 << " : " << totalgudang[i] << endl;
    }

    cout << endl;
    cout << "Gudang dengan stok terbanyak : Gudang " << gudangterbanyak << endl;

    return 0;
}