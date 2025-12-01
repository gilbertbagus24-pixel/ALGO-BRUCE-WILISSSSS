#include <iostream>
#include <conio.h>
#include <iomanip>
using namespace std;

int absensi, t1, t2, t3, t4, kuis, uts, uas;
int cekinput = 0;
bool loginBerhasil = false;

void prosesLogin() {
    const int jumlser = 5;
    const int balog = 3;
    
    char nim[jumlser][10] = {"12325001", "12325002", "12325003", "12325004", "12325005"};
    char pass[jumlser][20] = {"UPNHebat", "Babarsarigenk", "Ceshire", "Dumpweed", "EEE"};

    char inputnim[10];
    char inputpass[20];
    int kesempatan = 0;
    
    cout << "=== SPADU ===\n";

    while (kesempatan < balog && !loginBerhasil) {
        cout << "\nMasukkan NIM: ";
        cin >> inputnim;
        cout << "Masukkan Password: ";
        cin >> inputpass;
        
        for (int i = 0; i < jumlser; i++) {
            int cocoknim = 1;
            int cocokpass = 1;
            
            for (int k = 0; ; k++) {
                if (nim[i][k] == '\0' && inputnim[k] == '\0') break;
                if (nim[i][k] != inputnim[k]) { cocoknim = 0; break; }
            }
            for (int k = 0; ; k++) {
                if (pass[i][k] == '\0' && inputpass[k] == '\0') break;
                if (pass[i][k] != inputpass[k]) { cocokpass = 0; break; }
            }
            
            if (cocoknim == 1 && cocokpass == 1) {
                loginBerhasil = true;
                cout << "\nLogin berhasil! Selamat datang, user ke-" << (i + 1) << ".\n";
                break;
            }
        }

        if (!loginBerhasil) {
            kesempatan++;
            cout << "Login gagal! Kesempatan tersisa: " << (balog - kesempatan) << endl;
        }
    }

    if (!loginBerhasil) {
        cout << "\nAnda gagal login sebanyak " << balog << " kali.\n";
        cout << "Akses sistem ditolak.\n";
        getch();
    }
}

void inputNilai() {
    cout << "\nInput Nilai dan Kehadiran!\n";
    cout << "Masukan total kehadiran: ";
    cin >> absensi;

    if (absensi > 16) {
        cout << "\n Error bos: cuma ada 16 pertemuan!\n";
    }
    else if (absensi < 12) {
        cout << "\n Kamu tidak memenuhi syarat untuk mengikuti UAS!\n";
    }
    else {
        cout << "\nAbsensi Valid (" << absensi << " kali hadir)\n";
        cout << "Kamu bisa ikut UAS.\n";
        
        cout << "Tugas 1: "; cin >> t1;
        cout << "Tugas 2: "; cin >> t2;
        cout << "Tugas 3: "; cin >> t3;
        cout << "Tugas 4: "; cin >> t4;
        cout << "Tugas Kuis: "; cin >> kuis;
        cout << "UTS: "; cin >> uts;
        cout << "UAS: "; cin >> uas;
        
        cekinput = 1;
    }
}

void lihatNilai() {
    if (cekinput == 0) {
        cout << "\nINPUT NILAI DULU BUOSSS\n";
    } else {
        float rata;
        cout << "\n Daftar Nilai :\n ";
        cout << "=================================================================\n ";
        cout << left << setw(7) << "Tugas 1" 
             << "| " << setw(7) << "Tugas 2" 
             << " | " << setw(7)  << "Tugas 3" 
             << " | " << setw(7)  << "Tugas 4" 
             << "| " << setw(7) << "Kuis" 
             << " | " << setw(7)  << "UTS" 
             << " | " << setw(7)  << "UAS"<< endl;
        cout << "=================================================================\n ";
        cout << left << setw(7) << t1 
             << "| " << setw(7) << t2 
             << " | " << setw(7)  << t3 
             << " | " << setw(7)  << t4 
             << "| " << setw(7) << kuis 
             << " | " << setw(7)  << uts 
             << " | " << setw(7)  << uas << endl;
        cout << "=================================================================\n ";
        
        rata = (((t1+t2+t3+t4)/4.0)*0.15) + (kuis * 0.2) + (uts * 0.3) + (uas * 0.35);
        cout << "RATA-RATA = " << rata << endl; 
    }
}

void gradeNilai() {
    if (cekinput == 0) {
        cout << "\nINPUT NILAI DULU BUOSSS\n";
    } else {
        float x;
        cout << "\n Grade Nilai Kamu\n";
        x = (((t1+t2+t3+t4)/4.0)*0.15) + (kuis * 0.2) + (uts * 0.3) + (uas * 0.35);
        
        if (x >= 85) cout << x << ", Mantap bos Grade kamu A!!\n";
        else if (x >= 70) cout << x << ", Keren bos Grade kamu B!\n";
        else if (x >= 60) cout << x << ", Oke lah Grade kamu C!\n";
        else if (x >= 45) cout << x << ", Belajar lagi ya Grade kamu D!\n";
        else cout << x << ", Ngulang aowkoawk Grade kamu E!\n";
    }
}

void tampilkanMenu() {
    int pilihan;
    do {
        cout << "\n=== WELCOME TO SPADU ===\n";
        cout << "1. Input Nilai\n";
        cout << "2. Lihat Nilai\n";
        cout << "3. Grade Nilai\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;
        
        switch (pilihan) {
            case 1: inputNilai(); break;
            case 2: lihatNilai(); break;
            case 3: gradeNilai(); break;
            case 4: cout << "\nTerimakasih Sudah Menggunakan SPADU BALIK LAGI YA!\n"; break;
            default: cout << "\nPILIHLAH OPSI YANG ADAA!!\n";
        }
    } while (pilihan != 4);
}

int main() {
    prosesLogin();
    if (loginBerhasil) tampilkanMenu();
    return 0;
}
