#include <iostream>
#include <string>

using namespace std;

const int jumlah_tim = 13;

void input_data_tim(string daftar_tim[]) {
    cout << "\n--- Input Data " << jumlah_tim << " Tim Peserta ---" << endl;
    cin.ignore(); 
    for (int i = 0; i < jumlah_tim; i++) {
        cout << "Masukkan nama tim ke-" << (i + 1) << ": ";
        getline(cin, daftar_tim[i]); 
    }
    cout << "Data berhasil disimpan!\n";
}

void tampilkan_data_tim(string daftar_tim[]) {
    cout << "--- Daftar Tim Peserta Piala Dunia ---" << endl;
    int i = 0;
    while (i < jumlah_tim) {
        if (daftar_tim[i] == "") {
            cout << (i + 1) << ". [Belum ada data]" << endl;
        } else {
            cout << (i + 1) << ". " << daftar_tim[i] << endl;
        }
        i++;
    }
    cout<<endl;
}

int main() {
    string tim_pildun[jumlah_tim];
    int pilihan;

    do {
        cout << "========================================"<<endl;
        cout << "APLIKASI DATA TIM PIALA DUNIA (FIFA)"<<endl;
        cout << "========================================"<<endl;
        cout << "1. Input Data Tim"<<endl;
        cout << "2. Tampilkan Data Tim"<<endl;
        cout << "3. Keluar"<<endl;
        cout << "Pilihan Anda (1-3): "<<endl;
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                input_data_tim(tim_pildun);
                break;
            case 2:
                tampilkan_data_tim(tim_pildun);
                break;
            case 3:
                cout << "Terima kasih, program selesai." << endl;
                break;
            default:
                cout << "Pilihan tidak valid, silakan coba lagi." << endl;
        }

    } while (pilihan != 3);

    return 0;
}
