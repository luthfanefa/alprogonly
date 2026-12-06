/*
Luthfan F Achmadi
260005
week9 tugas2
*/
#include <bits/stdc++.h>
using namespace std;

struct badan{
    float ml, mo;
};
struct waktu{
    int tgl, bln, thn;
};
struct profil{
    string nama;
    badan ukurbadan;
    waktu ukurwaktu;
};

void pn (profil &asli){
    cout << "=== INPUT PROFIL GYM ===\n";
    string temp;
    cout << "Nama        : ";
    cin >> temp;
    cout << "Massa Lemak : ";
    cin >> asli.ukurbadan.ml;
    cout << "Massa Otot  : ";
    cin >> asli.ukurbadan.mo;
    cout << "Tanggal     : ";
    cin >> asli.ukurwaktu.tgl;
    cout << "Bulan       : ";
    cin >> asli.ukurwaktu.bln;
    cout << "Tahun       : ";
    cin >> asli.ukurwaktu.thn;
    asli.nama = "Brother " + temp;
    printf("\n");
}

profil smls(profil asli){
    cout << "=== PROFIL SAAT INI ===\n";
    cout << "Nama            : ";
    cout << asli.nama << "\n";
    cout << "Massa Lemak     : ";
    cout << asli.ukurbadan.ml << " Kg.\n";
    cout << "Massa Otot      : ";
    cout << asli.ukurbadan.mo << " Kg.\n";
    cout << "Tgl pengukuran  : ";
    cout << asli.ukurwaktu.tgl << "-"  << asli.ukurwaktu.bln << "-"  << asli.ukurwaktu.thn << "\n\n";
    asli.ukurbadan.ml = asli.ukurbadan.ml-(asli.ukurbadan.ml * 0.2);
    asli.ukurbadan.mo = asli.ukurbadan.mo+(asli.ukurbadan.mo * 0.5);
    asli.ukurwaktu.tgl += 7;
    if (asli.ukurwaktu.tgl > 30) {
        asli.ukurwaktu.tgl = asli.ukurwaktu.tgl % 31;
        asli.ukurwaktu.bln ++;
    }
    return asli;
}

void cetak (const profil& simulasi){
    cout << "=== PROFIL HASIL SIMULASI ===\n";
    cout << "Nama            : ";
    cout << simulasi.nama << "\n";
    cout << "Massa Lemak     : ";
    cout << simulasi.ukurbadan.ml << " Kg.\n";
    cout << "Massa Otot      : ";
    cout << simulasi.ukurbadan.mo << " Kg.\n";
    cout << "Tgl pengukuran  : ";
    cout << simulasi.ukurwaktu.tgl << "-"  << simulasi.ukurwaktu.bln << "-"  << simulasi.ukurwaktu.thn << "\n";
}

int main(){
    profil asli;
    pn(asli);
    profil simulasi = smls(asli);
    cetak(simulasi);
    return 0;
}