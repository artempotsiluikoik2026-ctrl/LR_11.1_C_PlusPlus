#include <iostream>                // cerr
#include <fstream>                 // ifstream
#include <string>                  // string
#include <cstdlib>                 // exit
#include "TextFile.h"              // інтерфейс нашого модуля
using namespace std;

bool ExistTriple(const char* fname)
{
    ifstream fin(fname);           // відкрили файл для зчитування
    if (!fin)                      // файл не відкрився
    {
        cerr << "Error: cannot open file." << endl;
        exit(1);
    }

    string s;                      // прочитаний рядок
    while (getline(fin, s))        // поки можна прочитати рядок
    {                              // перебираємо трійки s[i], s[i+1], s[i+2]
        for (unsigned i = 0; i + 2 < s.length(); i++)
            if ((s[i] == 'O' && s[i + 1] == 'G' && s[i + 2] == 'O') ||   // OGO
                (s[i] == 'A' && s[i + 1] == 'G' && s[i + 2] == 'A'))     // AGA
                return true;       // знайшли - далі шукати не треба
    }
    return false;                  // дійшли до кінця файлу - не знайшли
}                                  // файл закриється сам при виході з функції