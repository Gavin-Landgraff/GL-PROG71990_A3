#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

#include "main.h"

#define  SPACER "==============================="

// ==================================== My Helper Functions ===================================
char* str_to_lower(char* str) {
	if (str == NULL) return NULL;

	size_t len = strlen(str);
	size_t size = len + 1;

	char* strl = (char*)malloc(size * sizeof(char));
	if (strl == NULL) return NULL;

	for (size_t i = 0; i < len; i++) {
		strl[i] = (char)tolower((unsigned char)str[i]);
	}
	strl[len] = '\0';

	return strl;
}

// ==================================== Question Functions ====================================
// Question 1:
int SmallerOf(double* x, double* y) {
	if (x == NULL || y == NULL) return -1; // Failed

	if (*x < *y) {
		*y = *x;
	}
	else if (*y < *x) {
		*x = *y;
	}
	// else: do nothing, they are equal

	return 0; // Success
}

// Question 2:
char* check_palindrome(char* str) {
	if (str == NULL) return "Not Palindrome";

	int len = (int) strlen(str);

	for (int i = 0; i < len; i++) {
		char str_ch_low_left = tolower(str[i]);
		char str_ch_low_right = tolower(str[(len - 1) - i]);

		if (str_ch_low_left != str_ch_low_right) {
			return "Not Palindrome";
		}
	}
	return "Palindrome";
}

// Question 3:
int check_str_for_char_amount(char* str, char ch) {
	if (str == NULL || ch == '\0') return -1;

	int count = 0;
	int len = (int)strlen(str);

	for (int i = 0; i < len; i++) {
		if (str[i] == ch) count++;
	}
	return count;
}

// Question 4:
double find_sum_min_max_of_arr(double* d_arr, int size) {
	if (d_arr == NULL || size <= 0) return -255.6432168421;

	double min = d_arr[0];
	double max = d_arr[0];

	for (int i = 0; i < size; i++) {
		if (d_arr[i] < min) min = d_arr[i];
		if (d_arr[i] > max) max = d_arr[i];
	}

	return (double) min + max;
}

// ========================================= Main =============================================
int main(void) {
	//const char* SPACER = "===============================";

	// Make unit tests following the testing strategies(and tools) presented in your 
	// Projects I course for all of the following questions
	// Be sure to include all the cases to make sure the function works for all possible values

	// Question 1:
	// 1. WA Function called SmallerOf(double x, double y) that replaces the contents of x and y
	// with the smaller of the two values.
	printf("%s Question 1 %s\n", SPACER, SPACER);

	double x;
	double y;

	printf("Enter the first decimal number: ");
	scanf_s("%lf", &x);

	printf("Enter the second decimal number: ");
	scanf_s("%lf", &y);
	printf("\n");

	printf("Original x: %.2lf\n", x);
	printf("Original y: %.2lf", y);
	printf("\n\n");

	SmallerOf(&x, &y);

	printf("New x: %.2lf\n", x);
	printf("New y: %.2lf", y);

	printf("\n\n\n");
	// Question 2:
	// WAP that prints “Palindrome” if an inputted string is a palindrome.
	// If the string is not a palindrome, it prints “Not Palindrome”
	printf("%s Question 2 %s\n", SPACER, SPACER);

	char* str2 = (char*) malloc(128 * sizeof(char));
	if (str2 == NULL) return 1;

	printf("Enter a string to check\n");
	printf("if it is a palindrome: ");
	scanf_s("%127s", str2, 128);

	printf("\n");

	char* palindrome_result = check_palindrome(str2);

	printf("%s: %s", str2, palindrome_result);

	free(str2);
	str2 = NULL;

	printf("\n\n\n");
	// Question 3:
	// WAP that finds the frequency of a given character in a string.The program should
	// • Ask the user to enter a string(one word, no spaces). (scanf)
	// • Ask for a single character to count.
	// • Print how many times that character appears in the string.
	// • Treat uppercase and lowercase letters as different characters.
	printf("%s Question 3 %s\n", SPACER, SPACER);

	char freq_c;
	char* str3 = (char*)malloc(128 * sizeof(char));
	if (str3 == NULL) return 1;

	printf("Enter a string to check\n");
	printf("the amount of\n");
	printf("times a character appears: ");
	scanf_s("%127s", str3, 128);
	printf("\n");

	printf("Enter a character to check the string for: ");
	scanf_s(" %c", &freq_c);
	printf("\n");

	int occur_num = check_str_for_char_amount(str3, freq_c);

	printf("String: %s\n", str3);
	printf("Char: %c\n", freq_c);
	printf("Number of occurances: %d", occur_num);

	free(str3);
	str3 = NULL;

	printf("\n\n\n");
	// Question 4:
	// WA function that returns the sum of the
	// largest and the smallest elements of 
	// an array of doubles.
	printf("%s Question 4 %s\n", SPACER, SPACER);

	double* num_arr = (double*) malloc(1024 * sizeof(double));
	if (num_arr == NULL) return 1;

	bool want_enter_num = true;
	bool valid_arr_ans = false;
	int num_arr_size = 0;
	char invalid_ch;
	
	do {
		printf("Enter num_arr[%d](Type 12345 to quit): ", num_arr_size);
		int scanf_result = scanf_s("%lf", &num_arr[num_arr_size]);

		if (scanf_result == 0) {
			printf("Error, input must be a number.\n");

			while ((invalid_ch = getchar()) != '\n' && invalid_ch != EOF);
			num_arr[num_arr_size] = 0;
			continue;
		}
	} while (!valid_arr_ans);

	do {
		printf("Enter num_arr[%d](Type 12345 to quit): ", num_arr_size);
		int scanf_result = scanf_s("%lf", &num_arr[num_arr_size]);

		if (scanf_result == 0) {
			printf("Error, input must be a number.\n");

			while ((invalid_ch = getchar()) != '\n' && invalid_ch != EOF);
			num_arr[num_arr_size] = 0;
			continue;
		}

		if (num_arr[num_arr_size] == 12345) {
			num_arr[num_arr_size] = 0;
			want_enter_num = false;
			break;
		}

		num_arr_size++;
	} while (want_enter_num);

	double num_arr_small_big_sum = find_sum_min_max_of_arr(num_arr, num_arr_size);

	printf("\n\n");
	printf("Sum of largest and and smallest elements in array: %.3lf", num_arr_small_big_sum);

	free(num_arr);
	num_arr = NULL;

	printf("\n\n");
	return 0;
}

void old_question_4_code() {
	printf("%s Question 4 %s\n", SPACER, SPACER);

	double* num_arr = (double*)malloc(32 * sizeof(double));
	if (num_arr == NULL) return 1;

	int want_enter_num = 1;
	int num_arr_size = 0;
	int expand_ans;
	int num_arr_max_size = 32;

	do {
		printf("Enter num_arr[%d](Type 12345 to quit): ", num_arr_size);
		scanf_s("%lf", &num_arr[num_arr_size]);

		if (num_arr[num_arr_size] == 12345) {
			num_arr[num_arr_size] = 0;
			want_enter_num = 0;
			break;
		}

		num_arr_size++;

		if (num_arr_size == num_arr_max_size) {
			printf("Do you want to expand num_arr or\n");
			printf("are you done entering values?(1 or 0): ");
			scanf_s("%d", &expand_ans);

			switch (expand_ans) {
			case 1: {
				size_t new_num_arr_max_size = (size_t)(num_arr_max_size * 1.5);
				double* temp_ptr = (double*)realloc(num_arr, new_num_arr_max_size * sizeof(double));
				if (temp_ptr == NULL) {
					free(num_arr);
					return 1;
				}

				num_arr = temp_ptr;
				num_arr_max_size = (int)new_num_arr_max_size;
				break;
			}
			case 0:
				want_enter_num = 0;
				break;
			default:
				want_enter_num = 0;
				break;
			}
		}

	} while (want_enter_num);

	double num_arr_small_big_sum = find_sum_min_max_of_arr(num_arr, num_arr_size);

	printf("\n\n");
	printf("Sum of largest and and smallest elements in array: %.3lf", num_arr_small_big_sum);

	free(num_arr);
	num_arr = NULL;
}