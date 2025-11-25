#include <iostream>
#include <iomanip>
using namespace std;

void voltabung(){
	float pi = 3.14;
    float r, t, tabung ;
    cout << "Input Jari-jari : ";
	cin >> r;
	cout << "Input tinggi : ";
	cin >> t;
	tabung = pi * r * r * t;
	cout << tabung << endl;
}
void volkerucut(){
	float pi = 3.14;
    float r, t, kerucut;
    cout << "Input Jari-jari : ";
	cin >> r;
	cout << "Input tinggi : ";
	cin >> t;
	kerucut = (pi*r*r*t)/3 * 1.0;
	cout << "Volume kerucut: "<< kerucut << endl;
}

void vollimas(){
    float p, l, t, limas;
    cout << "Input Panjang : ";
    cin >> p;
    cout << "Input Lebar: '";
    cin >> l;
    cout << "Input Tinggi: ";
    cin >> t;
    limas = (p*l*t)/3 * 1.0;
    cout << "Volume limas seempat: " << limas << endl;  
}

void vollimas3(){
    float a, t1, t2, limas;
    cout << "Input Panjang : ";
    cin >> a;
    cout << "Input Tinggi Segitiga: '";
    cin >> t1;
    cout << "Input Tinggi Limas: ";
    cin >> t2;
    limas = ((a*t1)/2)*t2/3 * 1.0;
    cout << "Volume limas seempat: " << limas << endl;  
}

void volprsimsetiga(){
    float a, t1, t2, prism;
    cout << "Input Alas : ";
    cin >> a;
    cout << "Input Tinggi Segitiga: '";
    cin >> t1;
    cout << "Input Tinggi Prisma: ";
    cin >> t2;
    prism = ((a*t1)/2)*t2 * 1.0;
    cout << "Volume prisma setiga: " << prism << endl;  
}

void volkubus(){
    float s, kubus;
    cout << "Input Sisi : ";
    cin >> s;
    kubus = s * s * s * 1.0;
    cout << "Volume kubus : " << kubus << endl;  
}

void volbalok(){
    float p, l, t, balok;
    cout << "Input Panjang : ";
    cin >> p;
    cout << "Input Lebar: '";
    cin >> l;
    cout << "Input Tinggi: ";
    cin >> t;
    balok = (p*l*t) * 1.0;
    cout << "Volume balok: " << balok << endl;  
}

void volbola(){
	float pi = 3.14;
    float r, t, bola ;
    cout << "Input Jari-jari : ";
	cin >> r;
	cout << "Input tinggi : ";
	cin >> t;
	bola = (pi * r * r * t) * (4.0/3.0) ;
	cout << "Volume bola: " << bola << endl; 
}

void segitiga(){
    float a, t, luas;
    cout << "Input alas : ";
	cin >> a;
	cout << "Input tinggi : ";
	cin >> t; 
	luas = (a*t)/2;
	cout << "Luas segitiga : " << luas << endl;
}
void persegipanjang(){
	float p, l, luaspp, keliling;
    cout << "Input panjang : ";
	cin >> p;
	cout << "Input lebar: ";
	cin >> l; 
	luaspp = p*l;
	keliling = 2*(p+l);
	cout << "luas : "<< luaspp << endl;
	cout << "keliling: " << keliling << endl;
}

void persegi(){
	float s, luaspp;
    cout << "Input sisi : ";
	cin >> s;
	luaspp = s*s;
	cout << "luas : "<< luaspp << endl;
}

void lingkaran(){
	float pi = 3.14;
    float r, tabung ;
    cout << "Input Jari-jari : ";
	cin >> r;
	tabung = pi * r * r ;
	cout << "luas: " << tabung << endl;
}

void jajargenjang(){
    float a, t, luas;
    cout << "Input alas : ";
	cin >> a;
	cout << "Input tinggi : ";
	cin >> t; 
	luas = (a*t);
	cout << "Luas jajar genjang : " << luas << endl;
}

void belahketupat(){
    float d1, d2, luas;
    cout << "Input diameter 1 : ";
	cin >> d1;
	cout << "Input diameter 2 : ";
	cin >> d2; 
	luas = (d1*d2) * 0.5;
	cout << "Luas belah ketupat : " << luas << endl;
}

void layanglayang(){
    float d1, d2, luas;
    cout << "Input diameter 1 : ";
	cin >> d1;
	cout << "Input diameter 2 : ";
	cin >> d2; 
	luas = (d1*d2) * 0.5;
	cout << "Luas layang-layang : " << luas << endl;
}

void trepesium(){
    float a1, a2, t, limas;
    cout << "Input alas 1 : ";
    cin >> a1;
    cout << "Input alas 2: '";
    cin >> a2;
    cout << "Input Tinggi: ";
    cin >> t;
    limas = (a1+a2) * 5.0 * t;
    cout << "Volume limas seempat: " << limas << endl;  
}

int main (){
    string nama;
    int nim, pilihan1, pilihan2;
    cout << setfill('=') << setw(50) << " " << endl;
	cout << setfill(' ') << setw(25) << "Nama :  " ;
    cin >> nama; 
    cout << setfill(' ') << setw(25) << "NIM  :  " ;
    cin >> nim;
	cout << setfill('=') << setw(50) << " " << endl;
    cout << "Program menghitung bangun datar(1) dan ruang(2): ";
    cin >> pilihan1;
    if (pilihan1 == 1){
        cout << "Menghitung luas bangun datar\n";
        cout << "1. Persegi \n";
        cout << "2. Persegi Panjang \n";
        cout << "3. Segitiga \n";
        cout << "4. Lingkaran \n";
        cout << "5. Jajar Genjang \n";
        cout << "6. Belah Ketupat \n";
        cout << "7. Layang-layanh \n";
        cout << "8. Trapesium \n";
        cout << "Pilihan = ";
        cin >> pilihan2;

        switch (pilihan2){
        case 1: {
            persegi();
        }     
        break;
        case 2:{
            persegipanjang();
        }
        break;
        case 3:{
            segitiga();
        }
        break;
        case 4:{
            lingkaran();
        }
        break;
        case 5:{
            jajargenjang();
        }
        break;
        case 6 :{
            belahketupat();
        }
        break;
        case 7 :{
            layanglayang();
        }
        break;
        case 8:{
            trepesium();
        }
        break;
        default : 
        cout << "ERROR\n"; 
        } 
    }
        else if (pilihan1 == 2){
        cout << "Menghitung luas bangun ruang\n";
        cout << "1. Kubus \n";
        cout << "2. Balok \n";
        cout << "3. Tabung \n";
        cout << "4. Bola \n";
        cout << "5. Kerucut \n";        
        cout << "6. Limas Segitiga \n";
        cout << "7. Limas Segiempat \n";
        cout << "8. Prisma Segitiga \n";
        cout << "Pilihan = ";
        cin >> pilihan2;

                switch (pilihan2){
        case 1: {
            volkubus();
        }     
        break;
        case 2:{
            volbalok();
        }
        break;
        case 3:{
            voltabung();
        }
        break;
        case 4:{
            volbola();
        }
        break;
        case 5:{
            volkerucut();
        }
        break;
        case 6 :{
            vollimas();
        }
        break;
        case 7 :{
            vollimas3();
        }
        break;
        case 8:{
            volprsimsetiga();
        }
        break;
        default : 
        cout << "ERROR\n"; 
        } 
        }
    else{
    cout << "ERROR!!\n";
    }
}