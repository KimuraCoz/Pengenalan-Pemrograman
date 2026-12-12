#include <iostream>
#include <string>
using namespace std;

bool cekpalindrom(string kata)
{
    int i, panjang;

    panjang = kata.length();
    for (i = 0; i < panjang / 2; i++)
    {
        if (kata[i] != kata[panjang - 1 - i])
        {
            return false;
        }
    }
    return true;
}

int main()
{
    string kata;

    cout << "Input : ";
    getline(cin, kata);

    if (cekpalindrom(kata))
    {
        cout << "Hasil : PALINDROM" << endl;
    }
    else
    {
        cout << "Hasil : BUKAN PALINDROM" << endl;
    }

    return 0;
}