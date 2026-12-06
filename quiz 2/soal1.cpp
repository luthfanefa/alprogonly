#include <bits/stdc++.h>
#include <fstream>
using namespace std;

void input(){

    string game,nama,level,password;
    cout << "Nama Game : "; cin >> game;
    cout << "Nama Asli "; cin >> nama;
    cout << "Level : "; cin >> level;
    cout << "Password : "; cin >> password;
    
    ofstream fo("file_save.txt",ios::app);
    if(fo.is_open()){
        fo << game << " " << nama  << " " << level << " " << password;
    }else{
        cout << "file gagal dibuka";
    }
    fo.close();
}

void read(ifstream& fi){

    string game, nama, level, password;

    while (fi >> game >> nama >> level >> password){
        
    }
    input();
}

int main(){

    ifstream fi("file_save.txt");
    if(!fi.is_open()) cout << "test";
    read(fi);
    fi.close();
    return 0;
}
