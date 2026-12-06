#include <iostream>
#include <string>
using namespace std;

struct Produk
{
    string nama;
    int harga;
    int stok;
};

Produk buatProduk(string nama, int harga, int stok)
{
    Produk p;
    p.nama = nama;
    p.harga = harga;
    p.stok = stok;
    return p;
}

Produk hitungHargaJual(Produk p, int pajakPercent)
{
    p.harga = p.harga + (p.harga * pajakPercent / 100);
    return p;
}

void tambahStok(Produk &p, int jumlah)
{
    p.stok += jumlah;
}

void tampilkanProduk(Produk p)
{
    cout << "Produk : " << p.nama << endl;
    cout << "Harga : Rp" << p.harga << endl;
    cout << "Stok : " << p.stok << " unit" << endl;
}
int main()
{

    Produk barangAsli = buatProduk("Kopi Tubruk", 10000, 20);
    Produk barangJual = hitungHargaJual(barangAsli, 10);
    cout << "=== HARGA DASAR (Data Asli) ===" << endl;
    tampilkanProduk(barangAsli);
    cout << "\n=== HARGA JUAL (+Pajak 10%) ===" << endl;
    tampilkanProduk(barangJual);

    tambahStok(barangAsli, 15);
    cout << "\n=== DATA SETELAH PENAMBAHAN STOK ===" << endl;
    tampilkanProduk(barangAsli);
    return 0;
}