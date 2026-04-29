#include "pch.h"
#include "CppUnitTest.h"
#include "../6.1/Array.h"
#include "../6.1/Array.cpp"
#include "../6.1/Source.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

Array CreateArray(int a[], int n);

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCreateArray)
		{
			int a[] = { 1, 2, 3 };

			Array result = CreateArray(a, 3);

			Assert::AreEqual(2.0, result[0]);
			Assert::AreEqual(3.0, result[1]);
			Assert::AreEqual(4.0, result[2]);
			Assert::AreEqual(9.0, result[3]);
			Assert::AreEqual(3.0, result[4]);
		}
	};
}