/*
    author : luthfan
    NPM    : 140810260005
*/
    
#include <iostream>
using namespace std;

typedef int Matriks[10][10];

int main() {
    Matriks m;           
    int baris = 2, kolom = 3; 

    cout << "=== ARRAY 2D (MATRIKS) ===" << endl;

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << "Input [" << i << "][" << j << "]: ";
            cin >> m[i][j];
        }
    }


    cout << "\nTampilan Matriks:" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << m[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}