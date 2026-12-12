#include <iostream>
#include <string>
using namespace std;

int main()
{
    string nama, namadepan, namabelakang;
    int i, spasidepan, spasibelakang = -1;

    cout << "Nama Lengkap : ";
    getline(cin, nama);

    spasidepan = nama.find(" ");
    for (i = 0; i < nama.length(); i++)
    {
        if (nama[i] == ' ')
        {
            spasibelakang = i;
        }
    }

    namadepan = nama.substr(0, spasidepan);
    namabelakang = nama.substr(spasibelakang + 1);

    cout << "Nama Depan : " << namadepan << endl;
    cout << "Nama Belakang : " << namabelakang << endl;

    return 0;
}