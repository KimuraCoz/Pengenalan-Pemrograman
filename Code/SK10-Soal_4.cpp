#include <iostream>
#include <iomanip>
using namespace std;

double hitungnilaiakhir(int tugas, int uts, int uas)
{
    return (tugas * 0.3) + (uts * 0.3) + (uas * 0.4);
}

char tentukangrade(double nilaiakhir)
{
    if (nilaiakhir >= 80)
    {
        return 'A';
    }
    else if (nilaiakhir >= 70)
    {
        return 'B';
    }
    else if (nilaiakhir >= 60)
    {
        return 'C';
    }
    else if (nilaiakhir >= 50)
    {
        return 'D';
    }
    else
    {
        return 'E';
    }
}

bool ceklulus(char grade)
{
    if (grade == 'A' || grade == 'B' || grade == 'C')
    {
        return true;
    }
    return false;
}

void tampildata(string nama[], int nilai[][3], double nilaiakhir[], char grade[], bool status[], int jumlahmahasiswa)
{
    int i;

    cout << "==================================================================" << endl;
    cout << left << setw(4) << "No" << setw(10) << "Nama" << right << setw(6) << "Tugas" << setw(5) << "UTS" << setw(5) << "UAS" << setw(13) << "Nilai Akhir" << setw(7) << "Grade" << "   " << left << "Status" << endl;
    cout << "==================================================================" << endl;
    cout << fixed << setprecision(2);

    for (i = 0; i < jumlahmahasiswa; i++)
    {
        cout << left << setw(4) << i + 1 << setw(10) << nama[i] << right << setw(6) << nilai[i][0] << setw(5) << nilai[i][1] << setw(5) << nilai[i][2] << setw(13) << nilaiakhir[i] << setw(7) << grade[i] << "   " << left;
        if (status[i])
        {
            cout << "Lulus" << endl;
        }
        else
        {
            cout << "Tidak Lulus" << endl;
        }
    }

    cout << right;
    cout << "==================================================================" << endl;
}

void tampilrekap(double nilaiakhir[], bool status[], int jumlahmahasiswa)
{
    int i, lulus, tidaklulus;
    double total, tertinggi, terendah;

    if (jumlahmahasiswa == 0)
    {
        cout << "Data nilai belum diinput" << endl;
    }
    else
    {
        lulus = 0;
        tidaklulus = 0;
        total = 0;
        tertinggi = nilaiakhir[0];
        terendah = nilaiakhir[0];

        for (i = 0; i < jumlahmahasiswa; i++)
        {
            if (status[i])
            {
                lulus++;
            }
            else
            {
                tidaklulus++;
            }
            total += nilaiakhir[i];
            if (nilaiakhir[i] > tertinggi)
            {
                tertinggi = nilaiakhir[i];
            }
            if (nilaiakhir[i] < terendah)
            {
                terendah = nilaiakhir[i];
            }
        }

        cout << "========================================" << endl;
        cout << "              REKAP KELAS" << endl;
        cout << "========================================" << endl;
        cout << fixed << setprecision(2);
        cout << "Jumlah Mahasiswa     : " << jumlahmahasiswa << endl;
        cout << "Jumlah Lulus         : " << lulus << endl;
        cout << "Jumlah Tidak Lulus   : " << tidaklulus << endl;
        cout << "Rata-rata Kelas      : " << total / jumlahmahasiswa << endl;
        cout << "Nilai Tertinggi      : " << tertinggi << endl;
        cout << "Nilai Terendah       : " << terendah << endl;
        cout << "========================================" << endl;
    }
}

int main()
{
    int nilai[10][3];
    string nama[10];
    double nilaiakhir[10];
    char grade[10];
    bool status[10];
    string namanilai[3] = {"Tugas", "UTS", "UAS"};
    int jumlahmahasiswa, i, j, pilihan;

    jumlahmahasiswa = 0;

    do
    {
        cout << "========================================" << endl;
        cout << "         PENGOLAHAN NILAI KELAS" << endl;
        cout << "========================================" << endl;
        cout << "1. Input Data Nilai" << endl;
        cout << "2. Tampilkan Data Mahasiswa" << endl;
        cout << "3. Tampilkan Rekap Kelas" << endl;
        cout << "4. Keluar" << endl;
        cout << "========================================" << endl;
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
                cout << endl;
                for (i = 0; i < jumlahmahasiswa; i++)
                {
                    cout << "Data Mahasiswa " << i + 1 << endl;
                    cout << "Nama : ";
                    cin >> nama[i];
                    for (j = 0; j < 3; j++)
                    {
                        cout << namanilai[j] << " : ";
                        cin >> nilai[i][j];
                        while (nilai[i][j] < 0 || nilai[i][j] > 100)
                        {
                            cout << "Nilai harus 0 sampai 100, masukkan kembali : ";
                            cin >> nilai[i][j];
                        }
                    }
                    nilaiakhir[i] = hitungnilaiakhir(nilai[i][0], nilai[i][1], nilai[i][2]);
                    grade[i] = tentukangrade(nilaiakhir[i]);
                    status[i] = ceklulus(grade[i]);
                    cout << endl;
                }
                break;
            case 2:
                tampildata(nama, nilai, nilaiakhir, grade, status, jumlahmahasiswa);
                break;
            case 3:
                tampilrekap(nilaiakhir, status, jumlahmahasiswa);
                break;
            case 4:
                cout << "Program selesai" << endl;
                break;
            default:
                cout << "Pilihan tidak tersedia" << endl;
        }
        cout << endl;
    } while (pilihan != 4);

    return 0;
}