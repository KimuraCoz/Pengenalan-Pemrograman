#include <iostream>
#include <string>
using namespace std;

bool cekhuruf(string kata, char huruf)
{
    return kata.find(huruf) != string::npos;
}

int main()
{
    string kata[10], terpanjang, terpendek;
    char huruf;
    int jumlah, i, jumlahmengandung = 0;

    cout << "Jumlah kata : ";
    cin >> jumlah;

    cout << endl;
    cout << "Data:" << endl;
    for (i = 0; i < jumlah; i++)
    {
        cin >> kata[i];
    }

    cout << endl;
    cout << "Huruf yang dicari : ";
    cin >> huruf;

    terpanjang = kata[0];
    terpendek = kata[0];
    for (i = 0; i < jumlah; i++)
    {
        if (kata[i].length() > terpanjang.length())
        {
            terpanjang = kata[i];
        }
        if (kata[i].length() < terpendek.length())
        {
            terpendek = kata[i];
        }
        if (cekhuruf(kata[i], huruf))
        {
            jumlahmengandung++;
        }
    }

    cout << endl;
    cout << "Kata Terpanjang : " << terpanjang << endl;
    cout << "Kata Terpendek : " << terpendek << endl;
    cout << "Jumlah kata mengandung huruf " << huruf << " : " << jumlahmengandung << endl;

    cout << endl;
    cout << "Kata lebih dari 5 karakter:" << endl;
    for (i = 0; i < jumlah; i++)
    {
        if (kata[i].length() > 5)
        {
            cout << kata[i] << endl;
        }
    }

    return 0;
}