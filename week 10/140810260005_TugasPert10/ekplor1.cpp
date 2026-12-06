#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr [] ={10,20,30};
    int *ptr = arr;

    cout << arr[0] << " " << arr[1] << " " << arr[2] << "\n";
    cout << *ptr++ << " *ptr++\n";//pindah ke arr berikutnya
    cout << ptr << " ptr\n";//alamat
    cout << *ptr << " *ptr\n";//nunjukin isi almt
    cout << ptr << " ptr\n";//isi
    cout << (*ptr)++ << " (*ptr)++\n";//ubah nilai di almt itu ++
    cout << *ptr << " *ptr\n";
    cout << ++*ptr << " ++*ptr\n";
    cout << ptr << " ptr\n";
    cout << arr[0] << " " << arr[1] << " " << arr[2];
    return 0;
}