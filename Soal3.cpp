#include <iostream>
using namespace std;    

void hitungjumlah(int data[], int n, int &jumlah, float &rata);
void nilai(int data[], int &n);

int main (){
    int data[10];
    int n, jumlah;
    float rata;

    nilai(data, n);
    hitungjumlah(data, n, jumlah, rata);

    cout << "Jumlah nilai < 5 atau >=7 : " << jumlah << endl; 
    cout << "Rata-rata nilai < 5 atau >=7 : " << rata << endl;
    return 0;

}


void hitungjumlah(int data[], int n, int &jumlah, float &rata){
    jumlah = 0;
    int count = 0; 

    for (int i = 0; i < 10; i++){
        if(data[i] < 5 || data[i] >= 7){
            jumlah += data[i];
            count++; 
        }
    }

    if(count > 0)
        rata = (float)jumlah / count;
    else 
        rata = 0;

}

void nilai(int data[], int &n){
    int data1[10] = {2, 5, 1, 2, 4, 6, 3, 2, 7, 1}; 
    n = 10;
    for (int i = 0; i < n; i++){
        data[i] = data1[i];
    }
}
