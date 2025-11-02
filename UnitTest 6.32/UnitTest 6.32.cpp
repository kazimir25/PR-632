#include "pch.h"
#include "CppUnitTest.h"
#include "D:\repos\PR 6.32\PR 6.32\PR 6.32.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest632
{
	TEST_CLASS(UnitTest632)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a[] = { 64, 34, 25, 12, 22, 11, 90 };
			int n = 7;

			Sort(a, n);

			Assert::AreEqual(22, a[0]);
		}
	};
}
