#include "pch.h"
#include "CppUnitTest.h"
#include "..\GL-PROG71990_A3\main.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace GLPROG71990Test {
	TEST_CLASS(Question_1_Tests) {
		public:
		TEST_METHOD(Check_equal_x_pos_y_pos) {
			double x = 2;
			double y = 2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 2;
			double expected_y = 2;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_min_x_pos_y_pos) {
			double x = 1;
			double y = 2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 1;
			double expected_y = 1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_y_min_x_pos_y_pos) {
			double x = 2;
			double y = 1;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 1;
			double expected_y = 1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_zero_y_zero) {
			double x = 0;
			double y = 0;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 0;
			double expected_y = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_zero_y_pos) {
			double x = 0;
			double y = 2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 0;
			double expected_y = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_pos_y_zero) {
			double x = 2;
			double y = 0;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 0;
			double expected_y = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_zero_y_neg) {
			double x = 0;
			double y = -2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_neg_y_zero) {
			double x = -2;
			double y = 0;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_equal_x_neg_y_neg) {
			double x = -2;
			double y = -2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_min_x_neg_y_neg) {
			double x = -2;
			double y = -1;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_y_min_x_neg_y_neg) {
			double x = -1;
			double y = -2;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_x_min_x_neg_y_pos) {
			double x = -1;
			double y = 1;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -1;
			double expected_y = -1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
		}

		TEST_METHOD(Check_y_min_x_pos_y_neg) {
			double x = 1;
			double y = -1;

			smallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -1;
			double expected_y = -1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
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

	TEST_CLASS(Question_3_Tests) {
		public:
		TEST_METHOD(TestMethod2) {
			double x = 1;
			double y = 2;

			double result = x + y;
			double expected_result = 3;

			Assert::AreEqual(expected_result, result);
		}
	};

	TEST_CLASS(Question_4_Tests) {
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
