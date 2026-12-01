#include <iostream>
#include <iomanip>
using namespace std;

int mahasiswa, nilai[10], total, tertinggi = 0, terendah = 0, i, lulus = 0, tidaklulus = 0;
double ratarata = 0;

int main()
{
    cout << "Jumlah Mahasiswa : ";
    cin >> mahasiswa;

    for (i = 0; i < mahasiswa; i++)
    {
        cout << "Nilai Mahasiswa ke-" << i + 1 << " : ";
        cin >> nilai[i];

        if (nilai[i] > tertinggi)
        {
            tertinggi = nilai[i];
        }
        if (nilai[i] < terendah)
        {
            terendah = nilai[i];
        }

        if (nilai[i] >= 60)
        {
            lulus++;
        } else {
            tidaklulus++;
        }
    }

    tertinggi = nilai[i];
    terendah = nilai[i];
    ratarata = nilai[i] / mahasiswa;
    total = nilai[i+i];

    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Total Nilai : " << total << endl;
    cout << "Rata-rata : " << ratarata << endl;
    cout << "Nilai tertinggi : " << tertinggi << endl;
    cout << "Nilai terendah : " << terendah << endl;
    cout << "Jumlah lulus : " << lulus << endl;
    cout << "Jumlah tidak lulus : " << tidaklulus << endl;

    return 0;
}