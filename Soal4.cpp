#include <iostream>
using namespace std;

void konversiMM(int mm, int &km, int &m, int &cm, int &sisa_mm) {
    km = mm / 1000000;
    mm = mm % 1000000;

    m = mm / 1000;
    mm = mm % 1000;

    cm = mm / 10;
    sisa_mm = mm % 10;
}

int main() {
    system("cls");
    
    int konversi_angka;
    int km, m, cm, sisa_mm;

    cout << "konversi angka (dalam mm) = ";
    cin >> konversi_angka;

    konversiMM(konversi_angka, km, m, cm, sisa_mm);

    cout << "hasil konversi = " << km << " km, " << m << " m, " << cm << " cm, " << sisa_mm << " mm." << endl;

    return 0;
}


