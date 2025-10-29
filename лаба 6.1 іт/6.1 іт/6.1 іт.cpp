#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>
#include "../лаба 6.1 іт/лаба 6.1 іт.cpp"


using namespace std;

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            srand(static_cast<unsigned int>(time(0)));

            int min = -25;
            int max = 80;
            vector<int> b;

            while (b.size() < 24)
            {
                int x = min + (rand() % (max - min + 1));
                b.push_back(x);
            }


            int sum = 0;

            for (int i = 0; i < b.size(); i++)
            {
                if (b[i] % 2 != 0 && b[i] >= 0)
                    sum += b[i];
            }

            int func_sum = sum_correct_numbers(b);

            Assert::AreEqual(sum, func_sum);

        }
    };
}