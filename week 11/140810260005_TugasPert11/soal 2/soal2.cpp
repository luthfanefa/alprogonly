#include <bits/stdc++.h>
#include <fstream>

using namespace std;

void spasi(){
    cout << endl;
}

void inputdata(){
    string nama, npm;
    
    cout << "Masukan NPM  : ";
    cin >> npm;
    cout << "Masukan Nama : ";
    cin >> nama;

    ofstream out("mhs.txt", ios::app);

    if (out.is_open()) {
        out << npm << " " << nama << endl;
        out.close();
        cout << "Berhasil menyimpan data!\n\n";
    } else {
        cout << "Gagal membuka file untuk menyimpan data!\n";
    }
}

void proses(ifstream& data){
    char pil = 'Y';
    string nama, npm;

    while (pil == 'Y'){
        printf("========= DATA MHS TI'26 =========\n");
        
        // Membaca file
        while (data >> npm >> nama){
            printf("%s %s \n", npm.c_str(), nama.c_str());
        }

        cout << "\nInput Data Baru? (Y/N): ";
        cin >> pil;
        pil = toupper(pil);
        
        if (pil == 'N') {
            break;
        }
        
        if (pil == 'Y'){
            inputdata();
            data.close();
            data.open("mhs.txt");
        }
    }
}

int main(){
    ifstream data("mhs.txt");
    if (!data.is_open()){
        printf("File Tidak Dapat Dibuka!");
        return 1;
    }
    
    proses(data);
    data.close();
    return 0;
}