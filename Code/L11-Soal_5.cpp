#include <iostream>
#include <string>
using namespace std;

bool cekpanjang(string password)
{
    return password.length() >= 8;
}

bool cekbesar(string password)
{
    int i;

    for (i = 0; i < password.length(); i++)
    {
        if (password[i] >= 'A' && password[i] <= 'Z')
        {
            return true;
        }
    }
    return false;
}

bool cekkecil(string password)
{
    int i;

    for (i = 0; i < password.length(); i++)
    {
        if (password[i] >= 'a' && password[i] <= 'z')
        {
            return true;
        }
    }
    return false;
}

bool cekangka(string password)
{
    int i;

    for (i = 0; i < password.length(); i++)
    {
        if (password[i] >= '0' && password[i] <= '9')
        {
            return true;
        }
    }
    return false;
}

int main()
{
    string password;
    bool panjang, besar, kecil, angka;

    cout << "Password : ";
    getline(cin, password);

    panjang = cekpanjang(password);
    besar = cekbesar(password);
    kecil = cekkecil(password);
    angka = cekangka(password);

    cout << "Panjang cukup : " << (panjang ? "Ya" : "Tidak") << endl;
    cout << "Huruf besar : " << (besar ? "Ada" : "Tidak Ada") << endl;
    cout << "Huruf kecil : " << (kecil ? "Ada" : "Tidak Ada") << endl;
    cout << "Angka : " << (angka ? "Ada" : "Tidak Ada") << endl;

    if (panjang && besar && kecil && angka)
    {
        cout << "Status Password : VALID" << endl;
    }
    else
    {
        cout << "Status Password : TIDAK VALID" << endl;
    }

    return 0;
}