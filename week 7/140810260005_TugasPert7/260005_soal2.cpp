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
         << "|    DATA SUHU RUANGAN KANTOR    |" << endl
         << "+--------------------------------+" << endl ;
}

//inti programnya
void list(){
    header();
    int ruangan[3][4]; //3 lantai, masing2 4 ruangan
    float totalL[3] = {0,0,0}; //buat itung rata2 nanti

    for (int i = 0 ; i < 3 ; i++){//buat input
        for (int j = 0 ; j < 4 ; j++){
            cout << "masukan suhu Ruangan " << j+1 << ", Lantai " << i+1 << " : ";
            cin >> ruangan[i][j];
            totalL[i] += ruangan[i][j]; //sekalian itung total perlantainya
        }
        cout << endl;
    }

    garis();
    cout << "          R1  R2  R3  R4" << endl;//bikin tabel
    cout << "lantai 1  " << ruangan[0][0] << "  " << ruangan[0][1] << "  " << ruangan[0][2] << "  " << ruangan[0][3] << endl;
    cout << "lantai 2  " << ruangan[1][0] << "  " << ruangan[1][1] << "  " << ruangan[1][2] << "  " << ruangan[1][3] << endl;
    cout << "lantai 3  " << ruangan[2][0] << "  " << ruangan[2][1] << "  " << ruangan[2][2] << "  " << ruangan[2][3] << endl;
    garis();

    //ngitung rata2 suhu per lantai
    for (int i = 0 ; i < 3 ; i++){
        cout << "rata-rata suhu lantai " << i+1 << " : " << totalL[i]/4 << endl;
    }
    cout << endl;

    //nyari max cihuy
    int max = ruangan[0][0], ilantai = 1, iruangan = 1;
    for (int i = 0 ; i < 3 ; i++){
        for (int j = 1 ; j < 4 ; j++){
            if (ruangan[i][j] > max){
                max = ruangan[i][j];
                ilantai = i+1;
                iruangan = j+1;
            }
        }
    }
    //laporan cihuy
    cout << "Suhu ter-HOT : " << max << endl;
    cout << "Berada di lantai " << ilantai << ", ruangan " << iruangan << endl;
}

int main(){
    //sepi amat
    list();//manggil fungsi list
    return 0;// biar programnya berhenti

}