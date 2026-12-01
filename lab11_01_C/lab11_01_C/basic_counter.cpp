// basic_counter.cpp — реалізація функцій опрацювання текстового файлу засобами мови C
#define _CRT_SECURE_NO_WARNINGS
#include "basic_counter.h"
#include <cstdio>
#include <iostream>

using namespace std;

bool CountBasicChars(const char* fname, int& countB, int& countA, int& countS, int& countI, int& countC)
{
    countB = 0;
    countA = 0;
    countS = 0;
    countI = 0;
    countC = 0;

    FILE* f = fopen(fname, "r");
    if (f == NULL)
        return false;

    int ch; // поточний зчитаний символ (int для коректного порівняння з EOF)
    while ((ch = fgetc(f)) != EOF)
    {
        switch (ch)
        {
        case 'B': countB++; break;
        case 'A': countA++; break;
        case 'S': countS++; break;
        case 'I': countI++; break;
        case 'C': countC++; break;
        }
    }

    fclose(f);
    return true;
}

void PrintTXT(const char* fname)
{
    FILE* f = fopen(fname, "r");
    if (f == NULL)
    {
        cerr << "Помилка при відкритті файлу \"" << fname << "\"." << endl;
        return;
    }

    cout << "Вміст файлу \"" << fname << "\":" << endl;
    int ch;
    while ((ch = fgetc(f)) != EOF)
    {
        putchar(ch);
    }
    cout << endl << endl;

    fclose(f);
}
