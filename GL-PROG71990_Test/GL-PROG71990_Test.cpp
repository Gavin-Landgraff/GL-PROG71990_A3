#include <stdlib.h>
#include <stdio.h>
#include <string>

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
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 2;
			double expected_y = 2;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_min_x_pos_y_pos) {
			double x = 1;
			double y = 2;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 1;
			double expected_y = 1;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_y_min_x_pos_y_pos) {
			double x = 2;
			double y = 1;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 1;
			double expected_y = 1;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_zero_y_zero) {
			double x = 0;
			double y = 0;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 0;
			double expected_y = 0;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_zero_y_pos) {
			double x = 0;
			double y = 2;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 0;
			double expected_y = 0;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_pos_y_zero) {
			double x = 2;
			double y = 0;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = 0;
			double expected_y = 0;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_zero_y_neg) {
			double x = 0;
			double y = -2;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_neg_y_zero) {
			double x = -2;
			double y = 0;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_equal_x_neg_y_neg) {
			double x = -2;
			double y = -2;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_min_x_neg_y_neg) {
			double x = -2;
			double y = -1;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_y_min_x_neg_y_neg) {
			double x = -1;
			double y = -2;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = -2;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_min_x_neg_y_pos) {
			double x = -1;
			double y = 1;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -1;
			double expected_y = -1;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_y_min_x_pos_y_neg) {
			double x = 1;
			double y = -1;
			int success_val = SmallerOf(&x, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -1;
			double expected_y = -1;
			int expected_success_val = 0;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_NULL_y_num) {
			double x = -2;
			double y = 2;
			int success_val = SmallerOf(NULL, &y);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = 2;
			int expected_success_val = -1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_num_y_NULL) {
			double x = -2;
			double y = 2;
			int success_val = SmallerOf(&x, NULL);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = 2;
			int expected_success_val = -1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}

		TEST_METHOD(Check_x_NULL_y_NULL) {
			double x = -2;
			double y = 2;
			int success_val = SmallerOf(NULL, NULL);

			double result_x = x;
			double result_y = y;

			double expected_x = -2;
			double expected_y = 2;
			int expected_success_val = -1;

			Assert::AreEqual(expected_x, result_x, 0.0001);
			Assert::AreEqual(expected_y, result_y, 0.0001);
			Assert::AreEqual(expected_success_val, success_val);
		}
	};

	TEST_CLASS(Question_2_Tests) {
		public:
		TEST_METHOD(Check_NULL) {
			char* str = NULL;
			
			char* result = check_palindrome(str);
			char* expected_result = "Not Palindrome";

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Is_palindrome) {
			char* str = "racecar";
			
			char* result = check_palindrome(str);
			char* expected_result = "Palindrome";

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Not_palindrome) {
			char* str = "pickle";
			
			char* result = check_palindrome(str);
			char* expected_result = "Not Palindrome";

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Is_palindrome_case_insensitive) {
			char* str = "rACeCAR";
			
			char* result = check_palindrome(str);
			char* expected_result = "Palindrome";

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Not_palindrome_case_insensitive) {
			char* str = "pICklE";
			
			char* result = check_palindrome(str);
			char* expected_result = "Not Palindrome";

			Assert::AreEqual(expected_result, result);
		}
	};

	TEST_CLASS(Question_3_Tests) {
		public:
		TEST_METHOD(String_NULL) {
			char* str = NULL;
			char ch = 'l';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = -1;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Char_null_terminator) {
			char* str = "Hello";
			char ch = '\0';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = -1;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(String_NULL_and_char_null_terminator) {
			char* str = NULL;
			char ch = '\0';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = -1;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Char_in_string) {
			char* str = "Hello";
			char ch = 'l';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = 2;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Char_in_string_case_sensitivity) {
			char* str = "Eeyore";
			char ch = 'Y';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = 0;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(No_char_in_string) {
			char* str = "Hello";
			char ch = 'p';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = 0;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Case_sensitivity_mixed) {
			char* str = "AAAaaaa";
			char ch = 'a';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = 4;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Case_sensitivity_mixed_2) {
			char* str = "AAAaaaa";
			char ch = 'A';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = 3;

			Assert::AreEqual(expected_result, result);
		}

		TEST_METHOD(Empty_string) {
			char* str = "";
			char ch = 'a';

			int result = check_str_for_char_amount(str, ch);
			int expected_result = 0;

			Assert::AreEqual(expected_result, result);
		}
	};

	TEST_CLASS(Question_4_Tests) {
		public:
		TEST_METHOD(TestMethod2) {
			const int num_arr_size = 3;
			double num_arr[num_arr_size] = {-2.3, 0.1, 5.4};

			double result = find_sum_min_max_of_arr(num_arr, num_arr_size);
			double expected_result = 3.1;

			Assert::AreEqual(expected_result, result, 0.00001);
		}
	};


}