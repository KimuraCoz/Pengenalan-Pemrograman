#include <iostream>
#include <string>
using namespace std;

int main()
{
    string teks;
    int i;

    cout << "Input : ";
    getline(cin, teks);

    cout << "Output : ";
    for (i = teks.length() - 1; i >= 0; i--)
    {
        cout << teks[i];
    }
    cout << endl;

    return 0;
}