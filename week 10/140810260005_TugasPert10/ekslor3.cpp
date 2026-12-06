#include <bits/stdc++.h>
using namespace std;

int main (){
    int n;
    cin >> n;

    int b[100];
    int *d = new int[n];
    //bakal eror kalau user menginput lebih dari 100 data untuk var b, karena b maksimal datanya 100;
    for (int i = 0 ; i < n ; i++){
        cin >> b[i];
        cout << b[i] << "\n";
        cin >> d[i];
        cout << d[i] << "\n";
    }
    return 0;
}