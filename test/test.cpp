#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>                               // ofstream
#include <cstdio>                                // remove
#include "../ЛР 11.1 С++/TextFile.cpp"           // підключаємо модуль, який тестуємо

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111Cpp
{
	TEST_CLASS(UnitTest111Cpp)
	{
	public:

		// допоміжна функція: створює текстовий файл з потрібним вмістом
		void MakeFile(const char* fname, const char* text)
		{
			ofstream fout(fname);            // відкрили файл для запису
			fout << text;                    // записали в нього текст
		}                                    // файл закриється сам

		TEST_METHOD(TestExistOGO)                // у файлі є OGO - очікуємо true
		{
			MakeFile("test_t.txt", "rrtrOGOrr");
			Assert::IsTrue(ExistTriple("test_t.txt"));
			remove("test_t.txt");                // видалили тестовий файл
		}

		TEST_METHOD(TestExistAGA)                // у файлі є AGA - очікуємо true
		{
			MakeFile("test_t.txt", "hello\nxxAGAxx");
			Assert::IsTrue(ExistTriple("test_t.txt"));
			remove("test_t.txt");
		}

		TEST_METHOD(TestExistNone)               // трійок немає - очікуємо false
		{
			MakeFile("test_t.txt", "rrtrOGrr\nAGOGA\nogo aga");
			Assert::IsFalse(ExistTriple("test_t.txt"));
			remove("test_t.txt");
		}

		TEST_METHOD(TestExistSplitByNewLine)     // трійка розірвана між рядками - очікуємо false
		{
			MakeFile("test_t.txt", "OG\nO");
			Assert::IsFalse(ExistTriple("test_t.txt"));
			remove("test_t.txt");
		}
	};
}