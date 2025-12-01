#include <iostream>
#include <iomanip>
#include <conio.h>
using namespace std;


char kursipesawat[5][6] = {
    {'O','O','X','O','O','O'},
    {'O','X','O','O','O','O'},
    {'O','O','O','O','O','X'},
    {'O','O','O','O','O','O'},
    {'O','O','O','O','O','O'},
};

string pemesan[5][6] = {
    {"-","-","Adnan","-","-","-"},
    {"-","Revo","-","-","-","-"},
    {"-","-","-","-","-","Mubin"},
    {"-","-","-","-","-","-"},
    {"-","-","-","-","-","-"},
};

void tampilkursi();
void pesantiket();
void carinama(string nama);
void laporan();

int main() {
    int pilihan;

    do {
        cout << setfill('=') << setw(40) << "=" << endl;
        cout << setfill(' ') << setw(25) << "PESAWAT NUSANTARA AIR" << endl;
        cout << setfill('=') << setw(40) << "=" << endl;
        cout << "1. Tampilkan Kursi Pesawat\n";
        cout << "2. Pesan Tiket\n";
        cout << "3. Cari Penumpang\n";
        cout << "4. Laporan Penjualan\n";
        cout << "5. Keluar\n";
        cout << "\nPilih menu : ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            tampilkursi();
            getch();
            break;

        case 2:
            pesantiket();
            getch();
            break;

        case 3: {
            string cari;
            cout << "Masukkan nama yang ingin dicari : ";
            getline(cin >> ws, cari);
            carinama(cari);
            getch();
            break;
        }

        case 4:
            laporan();
            getch();
            break;

        case 5:
            cout << "\nKeluar dari sistem...\n";
            break;

        default:
            cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 5);

    return 0;
}

void tampilkursi() {
    cout << "\n--- KABIN PESAWAT ---\n\n";

    cout << "    ";
    for (int i = 0; i < 6; i++)
        cout << i + 1 << "   ";
    cout << endl;

    char label[] = {'A','B','C','D','E'};

    for (int i = 0; i < 5; i++) {
        cout << label[i] << " [ ";
        for (int j = 0; j < 6; j++)
            cout << kursipesawat[i][j] << "   ";
        cout << "]" << endl;
        cout << " " << endl;
    }
}

void pesantiket() {
    string nama;
    int baris;
    char kolom;

    cout << "Masukan Nama Penumpang : ";
    getline(cin >> ws, nama);

    cout << "Masukan Baris (1-5) : ";
    cin >> baris;

    cout << "Masukan Kolom (A-F) : ";
    cin >> kolom;

    int i = baris - 1;
    int j = toupper(kolom) - 'A';

    if (i < 0 || i >= 5 || j < 0 || j >= 6) {
        cout << "Input tidak valid!\n";
        return;
    }

    if (kursipesawat[i][j] == 'O') {
        kursipesawat[i][j] = 'X';
        pemesan[i][j] = nama;
        
        int harga = (j <= 2) ? 1000000 : 500000;

        cout << "\nTiket BERHASIL dipesan!\n";
        cout << "Kelas : " << (j <= 2 ? "BISNIS" : "EKONOMI") << endl;
        cout << "Harga : Rp " << harga << endl;

    } else {
        cout << "\nKursi sudah dipesan oleh: " << pemesan[i][j] << endl;
    }

    tampilkursi();
}

void carinama(string nama) {
    int ketemu = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            if (pemesan[i][j] == nama) {
                cout << "Nama " << nama << " ditemukan di kursi: "
                     << (i + 1) << char('A' + j) << endl;
                ketemu++;
            }
        }
    }

    if (ketemu == 0)
        cout << "Nama tidak ditemukan!\n";
}

void laporan() {
    int terjual = 0;
    int kosong = 0;
    int pendapatan = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            if (kursipesawat[i][j] == 'X') {
                terjual++;
                pendapatan += (j <= 2) ? 1000000 : 500000;
            } else {
                kosong++;
            }
        }
    }

    cout << "\n=== LAPORAN PENJUALAN ===\n";
    cout << "Tiket Terjual : " << terjual << endl;
    cout << "Tiket Kosong  : " << kosong << endl;
    cout << "Total Pendapatan : Rp " << pendapatan << endl;
}

