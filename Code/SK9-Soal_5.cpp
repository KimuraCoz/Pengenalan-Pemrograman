#include <iostream>
#include <iomanip>
using namespace std;
int kode[10], jumlah[10], beli[10], jual[10], subtotal[10], modal[10], untung[10];
int hargabeli(int kodebarang) {
    switch (kodebarang) {
        case 1: return 7000; case 2: return 3000;
        case 3: return 5000; case 4: return 2500;
        default: return 0; } }
int hargajual(int kodebarang) {
    switch (kodebarang) {
        case 1: return 10000; case 2: return 5000; 
        case 3: return 7500; case 4: return 4000;
        default: return 0; } }
int hitungsubtotal(int kodebarang, int jumlahbarang) {
    return hargajual(kodebarang) * jumlahbarang; }
int hitungmodal(int kodebarang, int jumlahbarang) {
    return hargabeli(kodebarang) * jumlahbarang; }
int hitungkeuntungan(int kodebarang, int jumlahbarang) {
    return hitungsubtotal(kodebarang, jumlahbarang) - hitungmodal(kodebarang, jumlahbarang); }
int main() {
    int jumlahtransaksi, i, totalbarang = 0, totalomzet = 0, totalmodal = 0, totaluntung = 0, terbesar = 0;
    cout << "1. Buku" << endl;
    cout << "2. Pensil" << endl;
    cout << "3. Pulpen" << endl;
    cout << "4. Penghapus" << endl; cout << endl;
    cout << "Jumlah transaksi : "; cin >> jumlahtransaksi;
    for (i = 0; i < jumlahtransaksi; i++) { cout << endl;
        cout << "Transaksi ke-" << i + 1 << endl;
        cout << "Kode barang   : "; cin >> kode[i];
        cout << "Jumlah barang : "; cin >> jumlah[i];
        beli[i] = hargabeli(kode[i]); jual[i] = hargajual(kode[i]);
        subtotal[i] = hitungsubtotal(kode[i], jumlah[i]);
        modal[i] = hitungmodal(kode[i], jumlah[i]);
        untung[i] = hitungkeuntungan(kode[i], jumlah[i]);
        totalbarang += jumlah[i]; totalomzet += subtotal[i]; 
        totalmodal += modal[i]; totaluntung += untung[i];
        if (subtotal[i] > subtotal[terbesar]) { terbesar = i; } } cout << endl;
    cout << endl;
    cout << "Jumlah transaksi      : " << jumlahtransaksi << endl;
    cout << "Total barang terjual  : " << totalbarang << endl;
    cout << "Total omzet           : Rp" << totalomzet << endl;
    cout << "Total modal           : Rp" << totalmodal << endl;
    cout << "Total keuntungan      : Rp" << totaluntung << endl;
    cout << "Penjualan terbesar    : Transaksi ke-" << terbesar + 1 << " (Rp" << subtotal[terbesar] << ")" << endl; return 0; }