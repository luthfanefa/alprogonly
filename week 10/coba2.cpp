#include <iostream>
using namespace std;

int main()
{
    int *p = new int(100);                                 // Pesan memori integer bernilai 100
    cout << "Nilai: " << *p << " | Alamat: " << p << endl; // Nilai:100 
    delete p; // Bebaskan memori
    p = nullptr;    // Amankan pointer
    return 0;
}