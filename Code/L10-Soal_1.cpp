#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int suhu[4][5];
    int total[4];
    int tertinggi, terendah, kotatertinggi, i, j;
    double rata[4];

    for (i = 0; i < 4; i++)
    {
        total[i] = 0;
    }

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            cout << "Suhu Kota " << i + 1 << " Hari " << j + 1 << " : ";
            cin >> suhu[i][j];
            total[i] += suhu[i][j];
        }
    }

    tertinggi = suhu[0][0];
    terendah = suhu[0][0];

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (suhu[i][j] > tertinggi)
            {
                tertinggi = suhu[i][j];
            }
            if (suhu[i][j] < terendah)
            {
                terendah = suhu[i][j];
            }
        }
    }

    for (i = 0; i < 4; i++)
    {
        rata[i] = static_cast<double>(total[i]) / 5;
    }

    kotatertinggi = 1;

    for (i = 1; i < 4; i++)
    {
        if (rata[i] > rata[kotatertinggi - 1])
        {
            kotatertinggi = i + 1;
        }
    }

    cout << endl;
    cout << "Data Suhu" << endl;

    for (i = 0; i < 4; i++)
    {
        cout << "Kota " << i + 1 << " : ";
        for (j = 0; j < 5; j++)
        {
            cout << suhu[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;
    cout << fixed << setprecision(2);

    for (i = 0; i < 4; i++)
    {
        cout << "Rata-rata Suhu Kota " << i + 1 << " : " << rata[i] << endl;
    }

    cout << endl;
    cout << "Suhu Tertinggi : " << tertinggi << endl;
    cout << "Suhu Terendah : " << terendah << endl;
    cout << "Kota dengan rata-rata suhu tertinggi : Kota " << kotatertinggi << endl;

    return 0;
}