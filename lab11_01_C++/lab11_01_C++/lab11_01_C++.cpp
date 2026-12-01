// lab11_01_C++.cpp
// Кіц Роман Романович
// Лабораторна робота № 11.1 C++
// Пошук символів у текстовому файлі.
// Варіант 12

#include <iostream>
#include <Windows.h> // забезпечення відображення кирилиці
#include "basic_counter.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);       // встановлення сторінки win-cp1251 в потік вводу
    SetConsoleOutputCP(1251); // встановлення сторінки win-cp1251 в потік виводу

    char fname[100];
    cout << "Введіть ім'я файлу: ";
    cin >> fname;
    cout << endl;

    PrintTXT(fname);

    int countB = 0, countA = 0, countS = 0, countI = 0, countC = 0;
    if (!CountBasicChars(fname, countB, countA, countS, countI, countC))
    {
        cerr << "Не вдалося відкрити файл \"" << fname << "\" для читання." << endl;
        return 1;
    }

    cout << "Кількість входжень символів слова \"BASIC\":" << endl;
    cout << "  'B': " << countB << endl;
    cout << "  'A': " << countA << endl;
    cout << "  'S': " << countS << endl;
    cout << "  'I': " << countI << endl;
    cout << "  'C': " << countC << endl;

    return 0;
}
