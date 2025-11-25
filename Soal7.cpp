#include <iostream>
using namespace std;

string satuan(int x){
    string kata[] = {"nol","satu","dua","tiga","empat","lima","enam","tujuh","delapan","sembilan"};
    return kata[x];
} 

string convertangka(int n){
    int puluh = n/10;
    int sisa = n % 10;

    if(n < 10){
    return satuan(n);
    }

    else if(n==10){
    return " sepuluh ";
    }

    else if(n==11){
    return " sebelas ";
    }
    else if(n<20){
    return satuan(n-10) + " belas ";
    }
    else{
        if(sisa==0)
            return satuan(puluh) + " puluh ";
        else 
            return satuan(puluh) + " puluh " + satuan(sisa);
    }

}

int main() {
    int angka;
    char ulang;
    do{
    cout << "Masukan angka: ";
    cin >> angka;

    cout << "Convert: " << convertangka(angka) << endl;
    cout << "Ulangi? (y/n): ";
    cin >> ulang;
    }while (ulang != 'n');    
}