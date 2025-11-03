#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 6.3(it)/laba 6.3(it).cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63it
{
	TEST_CLASS(UnitTest63it)
	{
	public:
		
		TEST_METHOD(TestSumPositiveIter)
		{
			int a[] = { -2, 5, -1, 3, 0, 7, -9, 4, 2, -6 };
			int expected = 5 + 3 + 7 + 4 + 2; // 21
			int actual = SumPositive(a, 10);  // виклик ітераційної функції

			Assert::AreEqual(expected, actual);
		}
	};
}
