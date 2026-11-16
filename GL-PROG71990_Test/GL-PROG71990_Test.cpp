#include "pch.h"
#include "CppUnitTest.h"
#include "..\GL-PROG71990_A3\main.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace GLPROG71990Test {
	TEST_CLASS(Question_1_Tests) {
		public:
		TEST_METHOD(Check_swap_1) {
			double x = 1;
			double y = 2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 1;
			double expected_y = 1;

			Assert::AreEqual(expected_x, result_x);
			Assert::AreEqual(expected_y, result_y);
		}
	};

	TEST_CLASS(Question_2_Tests) {
		public:
		TEST_METHOD(TestMethod2) {
			double x = 1;
			double y = 2;

			double result = x + y;
			double expected_result = 3;

			Assert::AreEqual(expected_result, result);
		}
	};

}
