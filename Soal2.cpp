#include <iostream>
using namespace std;

void balikkata(char kalimat[]) {
    char kata[5][35];
    int jumlahKata = 0;
    int j = 0;

    for (int k = 0; kalimat[k] != '\0'; k++) {
        if (kalimat[k] != ' ') {
            kata[jumlahKata][j] = kalimat[k];
            j++;
        } else {
            kata[jumlahKata][j] = '\0';
            jumlahKata++;
            j = 0;
        }
    }

    kata[jumlahKata][j] = '\0';
    jumlahKata++;

    cout << "hasil  = ";
    for (int k = jumlahKata - 1; k >= 0; k--) {
        cout << kata[k];
        if (k != 0) cout << " ";
    }
    cout << endl;
}

int main() {
    char kalimat[200];

    cout << "kalimat = ";
    cin.getline(kalimat, 200);

    balikkata(kalimat);

    return 0;
}
