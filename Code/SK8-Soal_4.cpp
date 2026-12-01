#include <iostream>
#include <iomanip>
using namespace std;
bool kodeValid(int kode) { return kode >= 1 && kode <= 4; }
double hargaBeli(int kode) {
    switch (kode) {
        case 1: return 8000; case 2: return 3000;
        case 3: return 5000; case 4: return 1500;
        default: return 0; } }
double hargaJual(int kode) {
    switch (kode) {
        case 1: return 10000; case 2: return 5000;
        case 3: return 7500; case 4: return 3000;
        default: return 0; } }
double hitungSubtotal(int kode, int jumlah) {
    return hargaJual(kode) * jumlah; }
double hitungModal(int kode, int jumlah) {
    return hargaBeli(kode) * jumlah; }
double hitungKeuntungan(int kode, int jumlah) {
    return hitungSubtotal(kode, jumlah) - hitungModal(kode, jumlah); }
void tampilTransaksi(int kode, int jumlah) {
    string nama;
    switch (kode) {
        case 1: nama = "Buku"; break;
        case 2: nama = "Pensil"; break;
        case 3: nama = "Pulpen"; break;
        case 4: nama = "Penghapus"; break; } 
    cout << endl;
    cout << "--- Hasil Transaksi ---" << endl;
    cout << fixed << setprecision(0);
    cout << "Barang      : " << nama << endl;
    cout << "Jumlah      : " << jumlah << endl;
    cout << "Subtotal    : Rp" << hitungSubtotal(kode, jumlah) << endl;
    cout << "Modal       : Rp" << hitungModal(kode, jumlah) << endl;
    cout << "Keuntungan  : Rp" << hitungKeuntungan(kode, jumlah) << endl; }
int main() {
    int kode, jumlah, jumlahtransaksi = 0, totalbarang = 0;
    double totalomzet = 0, totalmodal = 0, totaluntung = 0;
    do {
        cout << "=== MENU BARANG ===" << endl;
        cout << "1. Buku      Rp10000" << endl;
        cout << "2. Pensil    Rp5000" << endl;
        cout << "3. Pulpen    Rp7500" << endl;
        cout << "4. Penghapus Rp3000" << endl;
        cout << "5. Selesai" << endl;
        cout << "Pilih menu : "; cin >> kode;
        if (kode == 5) { cout << "Transaksi selesai" << endl; }
        else if (!kodeValid(kode)) { cout << "Kode barang tidak tersedia" << endl; }
        else {
            cout << "Jumlah barang : "; cin >> jumlah;
            if (jumlah <= 0) { cout << "Jumlah tidak valid" << endl; }
            else {
                tampilTransaksi(kode, jumlah); jumlahtransaksi++; totalbarang += jumlah;
                totalomzet += hitungSubtotal(kode, jumlah);
                totalmodal += hitungModal(kode, jumlah);
                totaluntung += hitungKeuntungan(kode, jumlah); } }
        cout << endl;
    } while (kode != 5);
    cout << endl;
    cout << "========================" << endl;
    cout << "REKAP TRANSAKSI" << endl;
    cout << "========================" << endl;
    cout << fixed << setprecision(0);
    cout << "Jumlah transaksi     : " << jumlahtransaksi << endl;
    cout << "Total barang terjual : " << totalbarang << endl;
    cout << "Total omzet          : Rp" << totalomzet << endl;
    cout << "Total modal          : Rp" << totalmodal << endl;
    cout << "Total keuntungan     : Rp" << totaluntung << endl;
    return 0; }