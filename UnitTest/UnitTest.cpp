#include "pch.h"
#include "CppUnitTest.h"
#include "../AP_LR-5.3/AP_LR-5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double result = p(0.5);

			double S = 0;
			for (int j = 0; j <= 4; j++)
				S += pow(-1, j) * (pow(0.5, 2 * j) / tgamma(2 * j + 1));
			double expected = S / cos(0.5);

			Assert::AreEqual(expected, result, 1e-9);
		}
	};
}
