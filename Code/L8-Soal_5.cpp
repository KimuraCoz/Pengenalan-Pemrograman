#include <iostream>
#include <iomanip>
using namespace std;
double diskonbelanja(double totalbelanja) {
    if (totalbelanja >= 200000) { return totalbelanja * 0.10; }
    return 0; }
double diskonmember(double totalbelanja, int statusmember) {
    if (statusmember == 1) { return totalbelanja * 0.05; }
    return 0; }
double totaldiskon(double totalbelanja, int statusmember) {
    return diskonbelanja(totalbelanja) + diskonmember(totalbelanja, statusmember); }
double totalbayar(double totalbelanja, int statusmember) {
    return totalbelanja - totaldiskon(totalbelanja, statusmember); }
int main() {
    int statusmember; double totalbelanja;
    cout << "Masukkan total belanja: "; cin >> totalbelanja;
    cout << "Status member (1= member, 0= bukan): "; cin >> statusmember;
    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Diskon belanja: " << diskonbelanja(totalbelanja) << endl;
    cout << "Diskon member: " << diskonmember(totalbelanja, statusmember) << endl;
    cout << "Total diskon: " << totaldiskon(totalbelanja, statusmember) << endl;
    cout << "Total bayar: " << totalbayar(totalbelanja, statusmember) << endl;
    return 0; }