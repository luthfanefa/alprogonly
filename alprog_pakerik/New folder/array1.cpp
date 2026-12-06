/*
    author : luthfan
    NPM    : 140810260005
*/

#include <iostream>
using namespace std;


typedef int Array1D[100];

int main() {
    Array1D data; 
    int n = 5;   

    cout << "=== ARRAY 1D ===" << endl;

    for (int i = 0; i < n; i++) {
        cout << "Input angka ke-" << i + 1 << ": ";
        cin >> data[i];
    }


    cout << "\nIsi Array :" << endl;
    int count = 0;
    for (int x : data) {
        if (count >= n) break; 
        cout << x << " ";
        count++;
    }
    cout << endl;

    return 0;
}