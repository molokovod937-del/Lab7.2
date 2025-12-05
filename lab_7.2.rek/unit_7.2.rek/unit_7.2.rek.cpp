#include "pch.h"
#include "CppUnitTest.h"

#define UNIT_TEST 

#include "C:\Users\User\source\repos\lab_7.2.rek\lab_7.2.rek\Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab73Tests
{
	TEST_CLASS(Lab73Tests)
	{
	public:

		TEST_METHOD(Test_CheckRowEqualsCol_True)
		{
			int N = 3;
			int** a = new int* [N];
			for (int i = 0; i < N; i++) a[i] = new int[N];

			a[0][0] = 0; a[0][1] = 4; a[0][2] = 0;
			a[1][0] = 4; a[1][1] = 5; a[1][2] = 6;
			a[2][0] = 0; a[2][1] = 6; a[2][2] = 0;

			bool result = CheckRowEqualsCol(a, N, 1, 0);
			Assert::IsTrue(result, L"Рядок 1 і стовпець 1 повинні співпадати");

			for (int i = 0; i < N; i++) delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(Test_CheckRowEqualsCol_False)
		{
			int N = 3;
			int** a = new int* [N];
			for (int i = 0; i < N; i++) a[i] = new int[N];

			a[0][0] = 1; a[0][1] = 2; a[0][2] = 3;
			a[1][0] = 9; a[1][1] = 0; a[1][2] = 0;
			a[2][0] = 3; a[2][1] = 0; a[2][2] = 0;

			bool result = CheckRowEqualsCol(a, N, 0, 0);
			Assert::IsFalse(result, L"Рядок 0 і стовпець 0 НЕ повинні співпадати");

			for (int i = 0; i < N; i++) delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(Test_CalculateSumRowsWithNegatives)
		{
			int N = 3;
			int** a = new int* [N];
			for (int i = 0; i < N; i++) a[i] = new int[N];

			a[0][0] = 1; a[0][1] = 2; a[0][2] = 3;

			a[1][0] = -1; a[1][1] = 10; a[1][2] = 0;

			a[2][0] = 5; a[2][1] = 5; a[2][2] = -5;

			int totalSum = CalculateSumRowsWithNegatives(a, N, 0);
			Assert::AreEqual(14, totalSum);

			for (int i = 0; i < N; i++) delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(Test_HasNegative)
		{
			int N = 2;
			int** a = new int* [N];
			for (int i = 0; i < N; i++) a[i] = new int[N];

			a[0][0] = 1; a[0][1] = 2;  
			a[1][0] = 1; a[1][1] = -2; 

			Assert::IsFalse(HasNegative(a, N, 0, 0), L"У рядку 0 немає від'ємних");
			Assert::IsTrue(HasNegative(a, N, 1, 0), L"У рядку 1 є від'ємні");

			for (int i = 0; i < N; i++) delete[] a[i];
			delete[] a;
		}
	};
}