#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>
#include "../lab11_01_C++/basic_counter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        // 1. Перевірка підрахунку символів "BASIC" у файлі зі змішаним текстом
        TEST_METHOD(TestCountBasicCharsMixed)
        {
            const char* fname = "test_basic_cpp_mixed.txt";
            {
                ofstream fout(fname);
                Assert::IsTrue(fout.is_open());
                fout << "BASIC\nBB AA S III CCCC\nbasic\n";
            }

            int cB = -1, cA = -1, cS = -1, cI = -1, cC = -1;
            bool ok = CountBasicChars(fname, cB, cA, cS, cI, cC);
            remove(fname);

            Assert::IsTrue(ok);
            Assert::AreEqual(3, cB);
            Assert::AreEqual(3, cA);
            Assert::AreEqual(2, cS);
            Assert::AreEqual(4, cI);
            Assert::AreEqual(5, cC);
        }

        // 2. Перевірка підрахунку, коли символи слова "BASIC" відсутні у файлі
        TEST_METHOD(TestCountBasicCharsNone)
        {
            const char* fname = "test_basic_cpp_none.txt";
            {
                ofstream fout(fname);
                Assert::IsTrue(fout.is_open());
                fout << "Hello world! 12345 basic\n";
            }

            int cB = -1, cA = -1, cS = -1, cI = -1, cC = -1;
            bool ok = CountBasicChars(fname, cB, cA, cS, cI, cC);
            remove(fname);

            Assert::IsTrue(ok);
            Assert::AreEqual(0, cB);
            Assert::AreEqual(0, cA);
            Assert::AreEqual(0, cS);
            Assert::AreEqual(0, cI);
            Assert::AreEqual(0, cC);
        }

        // 3. Перевірка роботи функції на порожньому файлі
        TEST_METHOD(TestCountBasicCharsEmpty)
        {
            const char* fname = "test_basic_cpp_empty.txt";
            {
                ofstream fout(fname);
                Assert::IsTrue(fout.is_open());
            }

            int cB = -1, cA = -1, cS = -1, cI = -1, cC = -1;
            bool ok = CountBasicChars(fname, cB, cA, cS, cI, cC);
            remove(fname);

            Assert::IsTrue(ok);
            Assert::AreEqual(0, cB);
            Assert::AreEqual(0, cA);
            Assert::AreEqual(0, cS);
            Assert::AreEqual(0, cI);
            Assert::AreEqual(0, cC);
        }

        // 4. Перевірка реакції на неіснуючий файл
        TEST_METHOD(TestCountBasicCharsFileNotFound)
        {
            int cB = -1, cA = -1, cS = -1, cI = -1, cC = -1;
            bool ok = CountBasicChars("non_existent_file_12345.txt", cB, cA, cS, cI, cC);

            Assert::IsFalse(ok);
            Assert::AreEqual(0, cB);
            Assert::AreEqual(0, cA);
            Assert::AreEqual(0, cS);
            Assert::AreEqual(0, cI);
            Assert::AreEqual(0, cC);
        }
    };
}
