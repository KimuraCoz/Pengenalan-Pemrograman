#include <iostream>
#include <iomanip>
using namespace std;
int tugas[10], uts[10], uas[10];
double nilaiakhir[10];
char grade[10];
bool status[10];
double hitungnilaiakhir(int nilaitugas, int nilaiuts, int nilaiuas) {
    return (nilaitugas * 0.3) + (nilaiuts * 0.3) + (nilaiuas * 0.4); }
char tentukangrade(double nilai) {
    if (nilai >= 80) { return 'A'; }
    else if (nilai >= 70) { return 'B'; }
    else if (nilai >= 60) { return 'C'; }
    else if (nilai >= 50) { return 'D'; }
    else { return 'E'; } }
bool ceklulus(char nilaigrade) {
    if (nilaigrade == 'A' || nilaigrade == 'B' || nilaigrade == 'C') { return true; }
    return false; }
void tampilhasil(int jumlah) {
    int i, lulus = 0, tidaklulus = 0; cout << endl;
    cout << "==================================================" << endl;
    cout << "No  Tugas  UTS  UAS  Nilai Akhir  Grade  Status" << endl;
    cout << "==================================================" << endl;
    cout << fixed << setprecision(2);
    for (i = 0; i < jumlah; i++) {
        cout << left << setw(4) << i + 1 << right;
        cout << setw(5) << tugas[i];
        cout << setw(5) << uts[i];
        cout << setw(5) << uas[i];
        cout << setw(13) << nilaiakhir[i];
        cout << setw(5) << grade[i];
        cout << "    ";
        if (status[i]) { cout << "Lulus" << endl; lulus++; } 
        else { cout << "Tidak Lulus" << endl; tidaklulus++; } }
    cout << "==================================================" << endl; cout << endl;
    cout << "Jumlah Lulus       : " << lulus << endl;
    cout << "Jumlah Tidak Lulus : " << tidaklulus << endl; }
int main() {
    int jumlahmahasiswa, i;
    cout << "Jumlah mahasiswa : "; cin >> jumlahmahasiswa;
    for (i = 0; i < jumlahmahasiswa; i++) {
        cout << "Mahasiswa ke-" << i + 1 << endl;
        cout << "Nilai Tugas : "; cin >> tugas[i];
        cout << "Nilai UTS   : "; cin >> uts[i];
        cout << "Nilai UAS   : "; cin >> uas[i];
        nilaiakhir[i] = hitungnilaiakhir(tugas[i], uts[i], uas[i]);
        grade[i] = tentukangrade(nilaiakhir[i]); status[i] = ceklulus(grade[i]); }
    tampilhasil(jumlahmahasiswa); return 0; }