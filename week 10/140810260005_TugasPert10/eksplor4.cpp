#include <bits/stdc++.h>
using namespace std;

int main (){
    for (int i = 0 ; i < 2000 ; i++){// ini bakal minjem 250000 memori ram berulang sebanyak 2000 kali
        int *p = new int[250000];
        for (int j = 0 ; j < 250000 ; j++){ 
            p[j]=j;
        }// dan itu akan menyebabkan memory leak
        cout << "iterasi "<< i << " | alamat : " << p << "\n";
    }


    cin.get();
    return 0;
}