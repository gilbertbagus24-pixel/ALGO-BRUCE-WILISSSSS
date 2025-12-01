#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct Barang {
    string nama;
    int jumlah;
    int hargaSatuan;
    int subtotal;
};

int main() {
    const int MAKS_BARANG = 100; 
    Barang keranjang[MAKS_BARANG]; 
    
    int jumlahItem = 0;
    char tambahLagi;
    
    int totalBelanja = 0;
    double pajak = 0;
    double totalAkhir = 0;
    int uangBayar = 0;
    int kembalian = 0;
    
    const double PERSEN_PAJAK = 0.10;

    cout << "=========================================" << endl;
    cout << "    PROGRAM KASIR WARUNG LESTARI" << endl;
    cout << "=========================================" << endl;

    do {
        if (jumlahItem >= MAKS_BARANG) {
            cout << "Keranjang penuh! Tidak bisa menambah barang lagi." << endl;
            break;
        }

        cout << "Data Barang ke-" << (jumlahItem + 1) << endl;
        
        cout << "Masukkan Nama Barang  : ";
        getline(cin, keranjang[jumlahItem].nama);

        cout << "Masukkan Jumlah       : ";
        cin >> keranjang[jumlahItem].jumlah;

        cout << "Masukkan Harga Satuan : Rp ";
        cin >> keranjang[jumlahItem].hargaSatuan;

        keranjang[jumlahItem].subtotal = keranjang[jumlahItem].jumlah * keranjang[jumlahItem].hargaSatuan;

        jumlahItem++;

        cout << "Tambah barang lain? (y/n): ";
        cin >> tambahLagi;
        cin.ignore();

    } while (tambahLagi == 'y' || tambahLagi == 'Y');

    for (int i = 0; i < jumlahItem; i++) {
        totalBelanja += keranjang[i].subtotal;
    }

    pajak = totalBelanja * PERSEN_PAJAK;
    totalAkhir = totalBelanja + pajak;

    cout << "==========================================" << endl;
    cout << "          WARUNG SEMBAKO LESTARI          " << endl;
    cout << "      Jl. Contoh No. 123, Indonesia       " << endl;
    cout << "==========================================" << endl;

    cout << left << setw(20) << "Barang" 
         << right << setw(5) << "Jml" 
         << setw(15) << "Total (Rp)" << endl;
    cout << "------------------------------------------" << endl;

    for (int i = 0; i < jumlahItem; i++) {
        cout << left << setw(20) << keranjang[i].nama 
             << right << setw(5) << keranjang[i].jumlah 
             << setw(15) << keranjang[i].subtotal << endl;
    }

    cout << "------------------------------------------" << endl;
    
    cout << fixed << setprecision(0);
    cout << left << setw(25) << "Total Belanja" << ": Rp " << right << setw(12) << totalBelanja << endl;
    cout << left << setw(25) << "Pajak (10%)" << ": Rp " << right << setw(12) << pajak << endl;
    cout << "------------------------------------------" << endl;
    cout << left << setw(25) << "TOTAL BAYAR" << ": Rp " << right << setw(12) << totalAkhir << endl;
    cout << "==========================================" << endl;
    cout<<endl;

    cout << "Uang Tunai Pelanggan    : Rp ";
    cin >> uangBayar;

    while (uangBayar < (int)totalAkhir) {
        int kurang = (int)totalAkhir - uangBayar;
        cout << "Uang tidak cukup! Kurang : Rp " << kurang << endl;
        cout << "Mohon masukkan nominal uang yang cukup : Rp ";
        cin >> uangBayar;
    }

    kembalian = uangBayar - (int)totalAkhir;
    cout << "Kembalian : Rp " << kembalian << endl;
    cout << "Terima Kasih Atas Kunjungan Anda!   " << endl;

    return 0;
}
