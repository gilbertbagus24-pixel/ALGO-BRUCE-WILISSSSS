#include <iostream>
#include <string>
#include <random>
#include <chrono>
using namespace std;

string generatePassword(int panjang, bool pakaiSimbol) {
    

    string kategori[4] = {
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ",        
        "abcdefghijklmnopqrstuvwxyz",        
        "0123456789",                        
        "!@#$%^&*()-_=+[]{};:,.<>?/"         
    };

    string karakterGabungan = kategori[0] + kategori[1] + kategori[2];
    if (pakaiSimbol)
        karakterGabungan += kategori[3];

    string password = "";
    
    unsigned seed = chrono::system_clock::now().time_since_epoch().count();
    mt19937 generator(seed);
    uniform_int_distribution<int> dist(0, karakterGabungan.length() - 1);

    for (int i = 0; i < panjang; i++) {
        password += karakterGabungan[dist(generator)];
    }

    return password;
}

int main() {

    int panjang;
    char pilihSimbol;

    cout << "=== PASSWORD GENERATOR TANPA cstdlib/ctime ===\n";
    cout << "Panjang password : ";
    cin >> panjang;
    cout << "Gunakan simbol? (y/n): ";
    cin >> pilihSimbol;

    bool pakaiSimbol = (pilihSimbol == 'y' || pilihSimbol == 'Y');

    cout << "\nPassword acak kamu : "
         << generatePassword(panjang, pakaiSimbol) << endl;

    return 0;
}
