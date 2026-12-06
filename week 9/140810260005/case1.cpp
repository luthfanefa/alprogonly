/*
Luthfan F Achmadi
260005
week9 tugas1
*/
#include <bits/stdc++.h>
using namespace std;

struct barang{
    string nama;
    int harga;
    int jumlah;
};

void struk (const vector<barang>& b);

void masukan(){
    int n;
    cout << "masukan jumlah barang : "; cin >> n;
    cout << "\n";
    vector<barang>b(n);
    int i = 0;
    while (n--){
        i++;
        cout << "BARANG KE - " << i << "\n";
        cout << "Nama barang : "; cin >> b[i-1].nama;
        cout << "Harga : "; cin >> b[i-1].harga;
        cout << "Jumlah beli : "; cin >> b[i-1].jumlah;
        cout << "\n";
    }
    struk(b);
}

void struk (const vector<barang>& b){
    cout << "============-STRUK BELANJA KAMU-============\n";
    int max = b[0].harga, total = 0;
    string bmax = b[0].nama;
    for (int i = 0 ; i < b.size() ; i++){
        cout << i+1 << ". "<< b[i].nama <<" ("<< b[i].jumlah << " x "<< b[i].harga << ") = Rp." << b[i].harga*b[i].jumlah << "\n"; 
        total += b[i].harga * b[i].jumlah;
        if (i > 1){
            if (b[i].harga > b[i-1].harga){
            max = b[i].harga;
            bmax = b[i].nama;
            }
        }
    }
    cout << "Harga barang tertinggi : Rp." << max << " (" << bmax << ")\n";
    cout << "Total bayar keseluruhan : Rp." << total;
}


int main(){ 
    masukan();
    return 0;
}