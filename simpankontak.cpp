#include <iostream>
#include <string>

using namespace std;

const int MAX = 100;

string daftarNama[MAX];
string daftarNomor[MAX];
int jumlahData = 0;

void tampilkanKontak() {
    system("cls");
    cout << "=== DAFTAR KONTAK TOKO BERKAH JAYA ===" << endl;
    if (jumlahData == 0) {
        cout << "Belum ada kontak yang tersimpan." << endl;
    } else {
        for (int i = 0; i < jumlahData; i++) {
            cout << i + 1 << ". Nama  : " << daftarNama[i] << endl;
            cout << "   Nomor : " << daftarNomor[i] << endl;
            cout << "--------------------------------------" << endl;
        }
    }
}

void tambahKontak() {
    system("cls");
    if (jumlahData >= MAX) {
        cout << "Memori penuh!" << endl;
        return;
    }

    cout << "=== TAMBAH KONTAK BARU ===" << endl;
    cin.ignore();
    
    cout << "Masukkan Nama: ";
    getline(cin, daftarNama[jumlahData]);
    
    cout << "Masukkan Nomor HP: ";
    getline(cin, daftarNomor[jumlahData]);

    jumlahData++;
    cout << "Kontak berhasil disimpan!" << endl;
}

void cariKontak() {
    system("cls");
    if (jumlahData == 0) {
        cout << "Data kosong." << endl;
        return;
    }

    string dicari;
    bool ketemu = false;

    cout << "=== CARI KONTAK ===" << endl;
    cin.ignore();
    cout << "Masukkan nama LENGKAP yang dicari: ";
    getline(cin, dicari);

    cout << "Hasil Pencarian:" << endl;
    for (int i = 0; i < jumlahData; i++) {
        if (daftarNama[i] == dicari) {
            cout << "- Nama  : " << daftarNama[i] << endl;
            cout << "  Nomor : " << daftarNomor[i] << endl;
            ketemu = true;
        }
    }

    if (!ketemu) {
        cout << "Nama '" << dicari << "' tidak ditemukan." << endl;
    }
}

void hapusKontak() {
    system("cls");
    if (jumlahData == 0) {
        cout << "\nData kosong." << endl;
        return;
    }

    cout << "=== DAFTAR KONTAK (UNTUK DIHAPUS) ===" << endl;
    for (int i = 0; i < jumlahData; i++) {
        cout << i + 1 << ". " << daftarNama[i] << endl;
    }

    int urutan;
    cout << "Masukkan nomor urut yang ingin dihapus: ";
    cin >> urutan;

    if (urutan > 0 && urutan <= jumlahData) {
        int index = urutan - 1;
        
        cout << "Menghapus: " << daftarNama[index] << endl;

        for (int i = index; i < jumlahData - 1; i++) {
            daftarNama[i] = daftarNama[i + 1];
            daftarNomor[i] = daftarNomor[i + 1];
        }

        jumlahData--;
        cout << "Berhasil dihapus!" << endl;
    } else {
        cout << "Nomor salah!" << endl;
    }
}

void menu() {
    int pilihan;
    do {
	    cout << "================================" << endl;
        cout << "   KONTAK TOKO BERKAH JAYA    " << endl;
        cout << "================================" << endl;
        cout << "1. Tambah Kontak" << endl;
        cout << "2. Lihat Daftar Kontak" << endl;
        cout << "3. Cari Kontak" << endl;
        cout << "4. Hapus Kontak" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih >> ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: tambahKontak(); break;
            case 2: tampilkanKontak(); break;
            case 3: cariKontak(); break;
            case 4: hapusKontak(); break;
            case 5: cout << "Selesai." << endl; break;
            default: cout << "Pilihan tidak ada." << endl;
        }
    } while (pilihan != 5);
}

int main() {
    menu();
    return 0;
}
