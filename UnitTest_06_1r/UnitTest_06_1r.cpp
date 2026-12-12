#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_1r/Functions.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest061r
{
    TEST_CLASS(UnitTest061r)
    {
    public:

        TEST_METHOD(TestCountNegativeEven)
        {
            int p[] = { -2, -4, 3, 5, -6, 8, -10, 1 };
            int n = 8;

            Assert::AreEqual(4, countNegativeEven(p, n));
        }

        TEST_METHOD(TestSumNegativeEven)
        {
            int p[] = { -2, -4, 3, 5, -6, 8, -10, 1 };
            int n = 8;

            Assert::AreEqual(-22, sumNegativeEven(p, n));
        }

        TEST_METHOD(TestReplaceNegativeEven)
        {
            int p[] = { -2, -4, 3, 5, -6, 8, -10, 1 };
            int expected[] = { 0, 0, 3, 5, 0, 8, 0, 1 };
            int n = 8;

            replaceNegativeEven(p, n);

            for (int i = 0; i < n; i++)
            {
                Assert::AreEqual(expected[i], p[i]);
            }
        }
    };
}
