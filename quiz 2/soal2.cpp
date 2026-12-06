#include <iostream>
#include <vector>

using namespace std;

struct p{
    string nama;
    float jumlah, target;
};

void input(int n){
    p produk [n];
    vector <float> pr (n);
    int best = 0, total = 0;
    for (int j = 0; j < n; j++){
        cout << "Barang ke-" << j+1 << endl;
        cout << "Masukan nama barang : "; cin >> produk[j].nama;
        cout << "Masukan target produksi : "; cin >> produk[j].target;
        cout << "Masukan jumlah produksi : "; cin >> produk[j].jumlah;
        cout << endl;
        total += produk[j].jumlah;
        pr[j] = (produk[j].jumlah) / (produk[j].target) * 100;
        if (j > 0){
            if (pr[j] > pr[j-1]){
                best = j;
            }
        }
    }
    cout << "------HASIL------" << endl;
    cout << "Pencapaian tertinggi : " << produk[best].nama << " (" << pr[best] << "%)." << endl;
    cout << "Total Produksi : " << total;
}

void proses(){
    int n;
    cout << "Masukan jumlah barang : "; cin >> n;
    cout << endl;
    input(n);
}

int main (){

    proses();
    return 0;
}