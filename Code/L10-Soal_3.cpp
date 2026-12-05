#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int pengunjung[5][3];
    int totalhari[5];
    int totalwaktu[3];
    int totalseluruh, waktuterramai, i, j;
    double rata;
    string namahari[5] = {"Senin", "Selasa", "Rabu", "Kamis", "Jumat"};
    string namawaktu[3] = {"Pagi", "Siang", "Sore"};

    totalseluruh = 0;

    for (i = 0; i < 5; i++)
    {
        totalhari[i] = 0;
    }

    for (j = 0; j < 3; j++)
    {
        totalwaktu[j] = 0;
    }

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "Pengunjung hari " << namahari[i] << " waktu " << namawaktu[j] << " : ";
            cin >> pengunjung[i][j];
            totalhari[i] += pengunjung[i][j];
            totalwaktu[j] += pengunjung[i][j];
            totalseluruh += pengunjung[i][j];
        }
    }

    rata = static_cast<double>(totalseluruh) / 5;

    waktuterramai = 0;

    for (j = 1; j < 3; j++)
    {
        if (totalwaktu[j] > totalwaktu[waktuterramai])
        {
            waktuterramai = j;
        }
    }

    cout << endl;

    for (i = 0; i < 5; i++)
    {
        cout << "Total pengunjung hari " << namahari[i] << " : " << totalhari[i] << endl;
    }

    cout << endl;

    for (j = 0; j < 3; j++)
    {
        cout << "Total pengunjung waktu " << namawaktu[j] << " : " << totalwaktu[j] << endl;
    }

    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Rata-rata pengunjung per hari : " << rata << endl;
    cout << "Waktu pelayanan paling ramai : " << namawaktu[waktuterramai] << endl;

    return 0;
}