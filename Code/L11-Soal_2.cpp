#include <iostream>
#include <string>
using namespace std;

int hitungkarakter(string kalimat, char cari)
{
    int i, jumlah = 0;
    char huruf;

    if (cari >= 'A' && cari <= 'Z')
    {
        cari = cari + 32;
    }
    for (i = 0; i < kalimat.length(); i++)
    {
        huruf = kalimat[i];
        if (huruf >= 'A' && huruf <= 'Z')
        {
            huruf = huruf + 32;
        }
        if (huruf == cari)
        {
            jumlah++;
        }
    }
    return jumlah;
}

int main()
{
    string kalimat;
    char cari;

    cout << "Kalimat : ";
    getline(cin, kalimat);
    cout << "Karakter dicari: ";
    cin >> cari;
    cout << "Jumlah kemunculan : " << hitungkarakter(kalimat, cari) << endl;

    return 0;
}