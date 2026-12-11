#include <iostream>
#include <iomanip>
using namespace std;

int hitunghadir(int data[][8], int mahasiswa, int jumlahpertemuan)
{
    int j, jumlah;

    jumlah = 0;

    for (j = 0; j < jumlahpertemuan; j++)
    {
        if (data[mahasiswa][j] == 1)
        {
            jumlah++;
        }
    }

    return jumlah;
}

double hitungpersentase(int jumlahhadir, int jumlahpertemuan)
{
    return static_cast<double>(jumlahhadir) / jumlahpertemuan * 100;
}

string tentukanstatus(double persentase)
{
    if (persentase >= 75)
    {
        return "Memenuhi";
    }
    return "Tidak Memenuhi";
}

void tampildata(int data[][8], string nama[], int jumlahmahasiswa, int jumlahpertemuan, int hanyatidakmemenuhi)
{
    int i, jumlahhadir;
    double persentase;

    cout << "================================================================" << endl;
    cout << left << setw(4) << "No" << setw(9) << "Nama" << right << setw(5) << "Hadir" << setw(11) << "Pertemuan" << setw(14) << "Persentase" << "  " << left << "Status" << endl;
    cout << "================================================================" << endl;
    cout << fixed << setprecision(2);

    for (i = 0; i < jumlahmahasiswa; i++)
    {
        jumlahhadir = hitunghadir(data, i, jumlahpertemuan);
        persentase = hitungpersentase(jumlahhadir, jumlahpertemuan);

        if (hanyatidakmemenuhi == 0 || persentase < 75)
        {
            cout << left << setw(4) << i + 1 << setw(9) << nama[i] << right << setw(5) << jumlahhadir << setw(11) << jumlahpertemuan << setw(13) << persentase << "%" << "  " << left << tentukanstatus(persentase) << endl;
        }
    }

    cout << right;
    cout << "================================================================" << endl;
}

void tampilrekap(int data[][8], int jumlahmahasiswa, int jumlahpertemuan)
{
    int i, j, jumlah;

    cout << "================================" << endl;
    cout << "      REKAP PER PERTEMUAN" << endl;
    cout << "================================" << endl;

    for (j = 0; j < jumlahpertemuan; j++)
    {
        jumlah = 0;
        for (i = 0; i < jumlahmahasiswa; i++)
        {
            if (data[i][j] == 1)
            {
                jumlah++;
            }
        }
        cout << "Pertemuan " << j + 1 << " : " << jumlah << " mahasiswa" << endl;
    }

    cout << "================================" << endl;
}

int main()
{
    int hadir[10][8];
    string nama[10];
    int jumlahmahasiswa, jumlahpertemuan, i, j, pilihan;

    jumlahmahasiswa = 0;
    jumlahpertemuan = 0;

    do
    {
        cout << "================================" << endl;
        cout << "        MENU KEHADIRAN" << endl;
        cout << "================================" << endl;
        cout << "1. Input Data Kehadiran" << endl;
        cout << "2. Tampilkan Data Mahasiswa" << endl;
        cout << "3. Tampilkan Rekap Pertemuan" << endl;
        cout << "4. Tampilkan Mahasiswa Tidak Memenuhi" << endl;
        cout << "5. Keluar" << endl;
        cout << "================================" << endl;
        cout << "Pilihan : ";
        cin >> pilihan;
        cout << endl;

        switch (pilihan)
        {
            case 1:
                cout << "Jumlah mahasiswa (maksimal 10) : ";
                cin >> jumlahmahasiswa;
                while (jumlahmahasiswa < 1 || jumlahmahasiswa > 10)
                {
                    cout << "Jumlah tidak valid, masukkan kembali : ";
                    cin >> jumlahmahasiswa;
                }
                cout << "Jumlah pertemuan (maksimal 8) : ";
                cin >> jumlahpertemuan;
                while (jumlahpertemuan < 1 || jumlahpertemuan > 8)
                {
                    cout << "Jumlah tidak valid, masukkan kembali : ";
                    cin >> jumlahpertemuan;
                }
                cout << endl;
                for (i = 0; i < jumlahmahasiswa; i++)
                {
                    cout << "Data Mahasiswa " << i + 1 << endl;
                    cout << "Nama : ";
                    cin >> nama[i];
                    for (j = 0; j < jumlahpertemuan; j++)
                    {
                        cout << "Pertemuan " << j + 1 << " (1 = hadir, 0 = tidak) : ";
                        cin >> hadir[i][j];
                        while (hadir[i][j] != 0 && hadir[i][j] != 1)
                        {
                            cout << "Input harus 0 atau 1, masukkan kembali : ";
                            cin >> hadir[i][j];
                        }
                    }
                    cout << endl;
                }
                break;
            case 2:
                tampildata(hadir, nama, jumlahmahasiswa, jumlahpertemuan, 0);
                break;
            case 3:
                tampilrekap(hadir, jumlahmahasiswa, jumlahpertemuan);
                break;
            case 4:
                tampildata(hadir, nama, jumlahmahasiswa, jumlahpertemuan, 1);
                break;
            case 5:
                cout << "Program selesai" << endl;
                break;
            default:
                cout << "Pilihan tidak tersedia" << endl;
        }
        cout << endl;
    } while (pilihan != 5);

    return 0;
}