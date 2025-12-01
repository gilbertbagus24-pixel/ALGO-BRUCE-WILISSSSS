#include <iostream>
#include <string>

using namespace std;

string warna[13] = { "", "Orange", "Red-Orange", "Red", "Red-Violet", "Violet", "Blue-Violet", "Blue", "Blue-Green", "Green", "Yellow-Green", "Yellow", "Yellow-Orange" };

int putar(int angka) {
    while (angka > 12) angka -= 12;
    while (angka < 1) angka += 12;
    return angka;
}

void header(string nama, string nim) {
    cout << endl;
    cout << "--------------------------------------------------" << endl;
    cout << "Nama : " << nama << endl;
    cout << "NIM  : " << nim << endl;
    cout << "--------------------------------------------------" << endl;
    cout << endl;
    cout << "Program Menentukan Notasi, Sifat Warna, dan Perpaduan Warna Harmonis" << endl;
}

void daftar_warna() {
    cout << "Warna-warna:" << endl;
    for (int i = 1; i <= 12; i++) {
        cout << i << ". " << warna[i] << endl;
    }
    cout << endl;
}

void notasi_sifat(int pilihanAngka) {
    string notasi;
    if (pilihanAngka == 3 || pilihanAngka == 7 || pilihanAngka == 11) notasi = "Primer";
    else if (pilihanAngka == 1 || pilihanAngka == 5 || pilihanAngka == 9) notasi = "Sekunder";
    else notasi = "Tersier";

    string sifat;
    if (pilihanAngka == 11 || pilihanAngka == 12 || (pilihanAngka >= 1 && pilihanAngka <= 4)) sifat = "Hangat";
    else sifat = "Sejuk";

    cout << "Notasi warna : " << notasi << endl;
    cout << "Sifat warna  : " << sifat << endl;
}

void harmoni(int pilihanAngka) {
    char pilihanMenu;
    bool input;

    cout << "Perpaduan Warna Harmonis" << endl;
    cout << "a. Perpaduan Warna Analogous" << endl;
    cout << "b. Perpaduan Warna Complementary" << endl;
    cout << "c. Perpaduan Warna Split Complementary" << endl;
    cout << "d. Perpaduan Warna Triadic Complementary" << endl;
    cout << "e. Perpaduan Warna Tetrad Complementary" << endl;

    do {
        input = false;
        
        cout << "Pilihan : ";
        cin >> pilihanMenu;
        cout << endl;

        switch (pilihanMenu) {
            case 'a':
                cout << "Perpaduan Warna Analogous dengan warna nomor :" << endl;
                cout << putar(pilihanAngka + 1) << ", " << putar(pilihanAngka + 2)
                     << " atau " << putar(pilihanAngka - 2) << ", " << putar(pilihanAngka - 1)
                     << " atau " << putar(pilihanAngka - 1) << ", " << putar(pilihanAngka + 1);
                     input = true;
                break;

            case 'b':
                cout << "Perpaduan Warna Complementary dengan warna nomor :" << endl;
                cout << putar(pilihanAngka + 6);
                input = true;
                break;

            case 'c':
                cout << "Perpaduan Warna Split Complementary dengan warna nomor :" << endl;
                cout << putar(pilihanAngka + 5) << " dan " << putar(pilihanAngka + 7);
                input = true;
                break;

            case 'd':
                cout << "Perpaduan Warna Triadic Complementary dengan warna nomor :" << endl;
                cout << putar(pilihanAngka + 4) << " dan " << putar(pilihanAngka + 8);
                input = true;
                break;

            case 'e':
                cout << "Perpaduan Warna Tetrad Complementary dengan warna nomor :" << endl;
                cout << putar(pilihanAngka + 3) << ", " << putar(pilihanAngka + 6)<< ", dan " << putar(pilihanAngka + 9);
                input = true;
                break;

            default:
                cout << "Pilihan tidak tersedia. Silakan input a, b, c, d, atau e." << endl;
                input = false;
                break;
        }

        cout << endl;

    } while (input != true);
}

int main() {
    string nama, nim;
    int pilihanAngka;

    cout << "Masukkan Nama Anda : ";
    getline(cin, nama);
    cout << "Masukkan NIM Anda  : ";
    getline(cin, nim);

    header(nama, nim);

    daftar_warna();

    do {
        cout << "Pilihan warna nomor : ";
        cin >> pilihanAngka;

        if (pilihanAngka < 1 || pilihanAngka > 12) {
            cout << "Nomor tidak valid! Harap isi 1-12." << endl;
            cout << endl;
        }
    } while (pilihanAngka < 1 || pilihanAngka > 12);

    cout << endl;

    notasi_sifat(pilihanAngka);

    harmoni(pilihanAngka);

    return 0;
}
