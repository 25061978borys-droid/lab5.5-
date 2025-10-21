#include "pch.h"
#include "CppUnitTest.h"
#include "../Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest55
{
	TEST_CLASS(UnitTest55)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double a1 = 2.0;
			double d = 3.0;
			int n = 5;
			double expected_nth_term = 14.0; // 2 + (5-1)*3
			double expected_sum = 40.0; // 5/2 * (2*2 + (5-1)*3)
			double actual_nth_term = a_rec(a1, d, n);
			double actual_sum = S_rec(a1, d, n);
			Assert::AreEqual(expected_nth_term, actual_nth_term, 0.0001);
			Assert::AreEqual(expected_sum, actual_sum, 0.0001);
			
		}
	};
}
