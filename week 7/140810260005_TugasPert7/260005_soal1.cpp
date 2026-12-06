/*
nama : luthfan fahruddin achmadi
npm : 260005
*/
#include <iostream>

using namespace std;

//buat desain ajah
void garis(){
    cout << "----------------------------------" << endl;
}

//ini juga
void header(){
    cout << "+--------------------------------+" << endl
         << "|      REKAP NILAI MAHASIGMA     |" << endl
         << "+--------------------------------+" << endl ;
}

//inti programnya
void list(){
    header();
    //inisiasi variabel
    int jumlahM = 0;    //jumlah mahaSIGMA
    float rataN = 0, totalN = 0; //buat ngitung rata2 sama SIGMA
    cout <<"masukan jumlah mahasigma : "; cin >> jumlahM; // masukin jumlah mahaSIGMA dulu
    garis();
    int list[jumlahM]; // inisiasi list setelah masukin jum mahaSIGMA, agar array list menyesuaikan dengan jumlahnya
    for (int i = 0 ; i < jumlahM ; i++){
        cout << "masukan nilai mahasigma " << i+1 << " : ";
        cin >> list[i]; //penginpiutan nilai mahasigma secara berulang
        totalN += list[i]; //sekalian ngitung total nilai agar efisien baris kode
    }
    //kasih nilai mahasigma pertama sik buat nentuin nilai tertinggi/terendah
    int nilaiTi = list[0];
    int nilaiRe = list[0];

    //Cek nilai tertinggi dan terendah
    for (int i = 1; i < jumlahM; i++) {
        if (list[i] > nilaiTi) {
            nilaiTi = list[i];
        }
        if (list[i] < nilaiRe) {
            nilaiRe = list[i];
        }
    }

    garis();
    //tinggal di output dehhhhhhhhhhhhhhhhhhhh
    cout << "total nilai : " << totalN << endl;
    rataN = totalN/jumlahM; //ngitung rata2
    cout << "rata2 nilai : " << rataN << endl; 
    cout << "nilai tertinggi : " << nilaiTi << endl; 
    cout << "nilai terendah : " << nilaiRe << endl; 
}

int main(){
    //sepi amat
    list();//manggil fungsi list
    return 0;// biar programnya berhenti

}