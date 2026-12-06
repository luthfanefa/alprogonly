#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 10;
    char b = 'A';
    double c = 3.14;

    int *pA = &a;
    char*pB = &b;
    double *pC = &c;

    cout << *pA << endl;
    cout << pA << endl;
    cout << ++pA << endl;
    cout << *pA << endl << endl;

    cout << *pB << endl;
    cout << (void*)pB << endl;//pengecualian untuk var bertipe char
    cout << (void*)++pB << endl;//karena char akan dianggap string (gitulah pokok e mas)
    cout << *pB << endl << endl;

    cout << *pC << endl;
    cout << ++*pC << endl;
    cout << pC << endl;
    cout << ++pC << endl;
    cout << *pC << endl << endl;

    return 0;
}