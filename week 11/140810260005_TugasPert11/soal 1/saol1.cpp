#include <bits/stdc++.h>
#include <fstream>

using namespace std;

void spasi(){
    cout << endl;
}

void sec1(auto& npm){
    string nama;
    int no, nilai;   
    while(npm >> nama >> no >> nilai){
        cout << "nama    : " << nama << endl
             << "NPM     : " << no << endl
             << "nilai   : " << nilai << endl;
    }
    npm.clear();
    npm.seekg(0);
    char ch;
    while(npm.get(ch)){
        if (isspace(ch)) {
        cout << "whitespace ";
        }
    }
    cout << endl;
    spasi();
    }
void sec2(auto& Mutu){
        string nilai;
        while(Mutu >> nilai){
        cout << "Grade   : " << nilai << endl;
        }
    spasi();
    }    
void sec3(auto& desc){
        string des;
        while(getline(desc,des)){
        cout << "FunFact : " << des << endl;
    }
    }

int main(){
    ifstream npm("npm.txt");
    ifstream Mutu("Mutu.txt");
    ifstream desc("desc.txt");
    if (!npm.is_open() || !desc.is_open() || !Mutu.is_open() ){
        printf("File tidak dapat dibuka!");
        return 1;
    }
    sec1(npm);
    npm.close();
    sec2(Mutu);
    Mutu.close();
    sec3(desc);
    desc.close();
    return 0;
}