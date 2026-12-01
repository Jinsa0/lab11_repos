// basic_counter.cpp — реалізація функцій опрацювання текстового файлу потоками C++
#include "basic_counter.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool CountBasicChars(const char* fname, int& countB, int& countA, int& countS, int& countI, int& countC)
{
    countB = 0;
    countA = 0;
    countS = 0;
    countI = 0;
    countC = 0;

    ifstream fin(fname);
    if (!fin.is_open())
        return false;

    string line; // поточний зчитаний рядок файлу
    while (getline(fin, line))
    {
        for (size_t i = 0; i < line.length(); i++)
        {
            switch (line[i])
            {
            case 'B': countB++; break;
            case 'A': countA++; break;
            case 'S': countS++; break;
            case 'I': countI++; break;
            case 'C': countC++; break;
            }
        }
    }

    fin.close();
    return true;
}

void PrintTXT(const char* fname)
{
    ifstream fin(fname);
    if (!fin.is_open())
    {
        cerr << "Помилка при відкритті файлу \"" << fname << "\"." << endl;
        return;
    }

    cout << "Вміст файлу \"" << fname << "\":" << endl;
    string line;
    while (getline(fin, line))
    {
        cout << line << endl;
    }
    cout << endl;

    fin.close();
}
