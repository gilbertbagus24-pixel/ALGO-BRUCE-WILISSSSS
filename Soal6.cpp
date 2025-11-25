#include <iostream>
using namespace std;

void Konversi(int konversi_waktu, int *jam, int *menit, int *detik) {
    *jam = konversi_waktu / 3600;
    konversi_waktu = konversi_waktu % 3600;

    *menit = konversi_waktu / 60;
    konversi_waktu = konversi_waktu % 60;

    *detik = konversi_waktu;
}

int main() {
    system("cls");

    int konversi_waktu;
    int jam, menit, detik;

    cout << "konversi waktu (detik) = ";
    cin >> konversi_waktu;

    Konversi(konversi_waktu, &jam, &menit, &detik);

    cout << konversi_waktu << " detik = " << jam << " jam " << menit << " menit " << detik << " detik" << endl;

    return 0;
}


