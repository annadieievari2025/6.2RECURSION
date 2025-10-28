#include "pch.h"
#include "CppUnitTest.h"
#include "../6.2RECURSION/6.2RECURSION.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RecursiveUnitTests
{
	TEST_CLASS(ReverseArrayRecursiveTests)
	{
	public:
		TEST_METHOD(TestReverseOnEvenSizedArray)
		{
			const int size = 6;
			int arr[size] = { 10, 20, 30, 40, 50, 60 };
			int expected[size] = { 60, 50, 40, 30, 20, 10 };

			reverseArrayRecursive(arr, 0, size - 1);

			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expected[i], arr[i], L"Елементи не збігаються на індексі " + i);
			}
		}

		TEST_METHOD(TestReverseOnOddSizedArray)
		{
			// Arrange
			const int size = 5;
			int arr[size] = { 1, 2, 3, 4, 5 };
			int expected[size] = { 5, 4, 3, 2, 1 };

			// Act
			reverseArrayRecursive(arr, 0, size - 1);

			// Assert
			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expected[i], arr[i]);
			}
		}
		TEST_METHOD(TestReverseOnSingleElementArray)
		{
			// Arrange
			const int size = 1;
			int arr[size] = { 123 };
			int expected[size] = { 123 };

			// Act
			reverseArrayRecursive(arr, 0, size - 1);

			// Assert
			Assert::AreEqual(expected[0], arr[0]);
		}
	};
}