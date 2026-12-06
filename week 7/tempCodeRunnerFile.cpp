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
    int ruangan[3][4], totalL[3]; //3 lantai, masing2 4 ruangan
    for (int i = 0 ; i < 3 ; i++){
        for (int j = 0 ; j < 4 ; j++){
            cout << "masukan suhu Ruangan " << j+1 << ", Lantai " << i+1 << " : ";
            cin >> ruangan[i][j];
            totalL[i] += ruangan[i][j];
        }
        garis();
    }
}

int main(){
    //sepi amat
    list();//manggil fungsi list
    return 0;// biar programnya berhenti

}