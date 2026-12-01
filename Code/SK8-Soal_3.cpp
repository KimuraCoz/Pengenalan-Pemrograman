#include <iostream>
#include <iomanip>
using namespace std;
int hitungTotal(int total, int angka) { return total + angka; }
int hitungMinimum(int minimum, int angka) {
    if (angka < minimum) { return angka; }
    return minimum; }
int hitungMaksimum(int maksimum, int angka) {
    if (angka > maksimum) { return angka; }
    return maksimum; }
double hitungRataRata(int total, int n) { return static_cast<double>(total) / n; }
bool cekGenap(int angka) { return angka % 2 == 0; }
int hitungGenap(int jumlahgenap, int angka) {
    if (cekGenap(angka)) { return jumlahgenap + 1; }
    return jumlahgenap; }
int hitungGanjil(int jumlahganjil, int angka) {
    if (!cekGenap(angka)) { return jumlahganjil + 1; }
    return jumlahganjil; }
void tampilRekap(int n, int total, int minimum, int maksimum, double rata, int genap, int ganjil) {
    cout << endl;
    cout << "========================" << endl;
    cout << "REKAP DATA" << endl;
    cout << "========================" << endl;
    cout << "Jumlah data   : " << n << endl;
    cout << "Total         : " << total << endl;
    cout << "Minimum       : " << minimum << endl;
    cout << "Maksimum      : " << maksimum << endl;
    cout << fixed << setprecision(2);
    cout << "Rata-rata     : " << rata << endl;
    cout << "Jumlah genap  : " << genap << endl;
    cout << "Jumlah ganjil : " << ganjil << endl; }
int main() {
    int jumlah, angka, total = 0, minimum = 0, maksimum = 0, genap = 0, ganjil = 0;
    cout << "Masukkan jumlah data : "; cin >> jumlah;
    if (jumlah < 1) {
        cout << "Jumlah data tidak valid" << endl; return 0; }
    for (int i = 0; i < jumlah; i++) {
        cout << "Bilangan ke-" << i + 1 << " : "; cin >> angka;
        if (i == 0) { minimum = angka; maksimum = angka; }
        else {
            minimum = hitungMinimum(minimum, angka);
            maksimum = hitungMaksimum(maksimum, angka); }
        total = hitungTotal(total, angka);
        genap = hitungGenap(genap, angka);
        ganjil = hitungGanjil(ganjil, angka); }
    double rata = hitungRataRata(total, jumlah);
    tampilRekap(jumlah, total, minimum, maksimum, rata, genap, ganjil);
    return 0; }