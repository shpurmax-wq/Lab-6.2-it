#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include "../Lab 6.2 it/Lab 6.2 it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestProject
{
    TEST_CLASS(FindSmallestOddTests)
    {
    public:

        TEST_METHOD(Test_Mixed_Positive_Negative_Odds)
        {
            std::vector<int> a = { 5, 2, 3, 4, 7, 1, 2, 3, -1, 5, 6, 7 };
            int expected_index = 8;
            int actual_index = find_index_of_smallest_odd(a);

            Assert::AreEqual(expected_index, actual_index);
        }

        TEST_METHOD(Test_Only_Even_Numbers)
        {
            std::vector<int> a = { 2, 4, 6, 8, 10, 12 };
            int expected_index = -1;
            int actual_index = find_index_of_smallest_odd(a);

            Assert::AreEqual(expected_index, actual_index);
        }

        TEST_METHOD(Test_Empty_Vector)
        {
            std::vector<int> a = { };
            int expected_index = -1;
            int actual_index = find_index_of_smallest_odd(a);

            Assert::AreEqual(expected_index, actual_index);
        }

        TEST_METHOD(Test_Smallest_Odd_At_Start)
        {
            std::vector<int> a = { 1, 10, 5, 2, 3 };
            int expected_index = 0;
            int actual_index = find_index_of_smallest_odd(a);

            Assert::AreEqual(expected_index, actual_index);
        }

        TEST_METHOD(Test_Smallest_Odd_At_End)
        {
            std::vector<int> a = { 10, 8, 6, 3 };
            int expected_index = 3;
            int actual_index = find_index_of_smallest_odd(a);

            Assert::AreEqual(expected_index, actual_index);
        }
    };
}