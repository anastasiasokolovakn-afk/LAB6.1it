#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB6.1/LAB6.1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestCountElements)
		{
			int a[n] = { -3, 2, 6, 7, 9 };
			int expectedCount = 4; 
			Assert::AreEqual(expectedCount, countElements(a, n));
		}

		TEST_METHOD(TestSumElements)
		{
			int a[n] = { -3, 2, 6, 7, 9 };
			int expectedSum = 2 + 6 + 7 + 9; 
			Assert::AreEqual(expectedSum, sumElements(a, n));
		}

		TEST_METHOD(TestReplaceWithZeros)
		{
			int a[n] = { -3, 2, 6, 7, 9 };
			int expected[n] = { -3, 0, 0, 0, 0 };
			replaceWithZeros(a, n);
			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}
