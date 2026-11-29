#include <iostream>
#include "TextFile.h"
using namespace std;

int main()
{
    char fname[100];               // ім'я файлу
    cout << "enter file name: "; cin >> fname;   // ввели ім'я з клавіатури

    if (ExistTriple(fname))        // викликаємо функцію з модуля
        cout << "YES: OGO or AGA found" << endl;
    else
        cout << "NO: OGO or AGA not found" << endl;

    return 0;
}