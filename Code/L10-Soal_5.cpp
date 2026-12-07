#include <iostream>
#include <iomanip>
using namespace std;

int hitungtotalgol(int data[][3], int tim)
{
    int j, total;

    total = 0;

    for (j = 0; j < 3; j++)
    {
        total += data[tim][j];
    }

    return total;
}

int main()
{
    int gol[4][3];
    int totalgol[4];
    int jumlahlebihdua[4];
    int timtertinggi, i, j;
    double rata[4];

    for (i = 0; i < 4; i++)
    {
        jumlahlebihdua[i] = 0;
    }

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "Gol Tim " << i + 1 << " Pertandingan " << j + 1 << " : ";
            cin >> gol[i][j];
            if (gol[i][j] > 2)
            {
                jumlahlebihdua[i]++;
            }
        }
    }

    for (i = 0; i < 4; i++)
    {
        totalgol[i] = hitungtotalgol(gol, i);
        rata[i] = static_cast<double>(totalgol[i]) / 3;
    }

    timtertinggi = 1;

    for (i = 1; i < 4; i++)
    {
        if (totalgol[i] > totalgol[timtertinggi - 1])
        {
            timtertinggi = i + 1;
        }
    }

    cout << endl;

    for (i = 0; i < 4; i++)
    {
        cout << "Total gol Tim " << i + 1 << " : " << totalgol[i] << endl;
    }

    cout << endl;
    cout << fixed << setprecision(2);

    for (i = 0; i < 4; i++)
    {
        cout << "Rata-rata gol Tim " << i + 1 << " per pertandingan : " << rata[i] << endl;
    }

    cout << endl;
    cout << "Tim dengan total gol tertinggi : Tim " << timtertinggi << endl;
    cout << endl;

    for (i = 0; i < 4; i++)
    {
        cout << "Jumlah pertandingan Tim " << i + 1 << " mencetak lebih dari 2 gol : " << jumlahlebihdua[i] << endl;
    }

    return 0;
}
