#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <ctype.h>

#include "main.h"

#define  SPACER "==============================="

// =================================== My Helper Function(s) ==================================
// No longer used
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
	
	// Dereference the addresses of variables
	// and compare the values to find
	// the smaller one.
	// Then set the large value to the smaller value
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
	// Nothing technicially is a palindrome,
	// but the string being NULL should return something a kin to
	// an error value, so it returns Not a Palindrome
	if (str == NULL) return "Not Palindrome";

	// Get the length of the string
	// Empty string returns Palindrome
	int len = (int) strlen(str);

	// Loop through half the length.
	// The left and right sides meet in the middle.
	// There is no need to search the whole string.
	// It will overlap.
	// If it's length is even: ABC CBA: A(L) == A(R), B(L) == B(R),C(L) == C(R), therefore palindrome.
	// If it's length is odd: ABC D CBA: A(L) == A(R), B(L) == B(R),C(L) == C(R), therefore palindrome.
	// No need to check D since it is the middle and there is only one of it.
	for (int i = 0; i < len/2; i++) {
		// Uses tolower to make the input and result case insensitive
		char char_from_left = (char)tolower((int)str[i]);
		char char_from_right = (char)tolower((int)str[(len - 1) - i]);

		// If at any point, the left and right chars aren't equal,
		// the string is not a palindrome
		if (char_from_left != char_from_right) { 
			return "Not Palindrome";
		}
	}
	return "Palindrome";
}

// Question 3:
int check_str_for_char_amount(char* str, char ch) {
	// -1 isn't a possible count so it's the perfect error value
	if (str == NULL || ch == '\0') return -1;

	int count = 0;
	int len = (int)strlen(str);

	// Compare all chars in the string to 
	// the selected char and count the 
	// number of occurrences
	for (int i = 0; i < len; i++) {
		if (str[i] == ch) count++;
	}
	return count;
}

// Question 4:
double find_sum_min_max_of_arr(double* d_arr, int size) {
	// Returns an oddly specific error value: 128, 64, 32, 16, 8, 4, 2, 1
	// Since that exact number occuring is extremely unlikely
	if (d_arr == NULL || size <= 0) return -128.6432168421;

	// Set the min and max to the first element
	double min = d_arr[0];
	double max = d_arr[0];

	for (int i = 0; i < size; i++) {
		// Ressign min and max values if
		// a smaller or larger value is found
		if (d_arr[i] < min) min = d_arr[i];
		if (d_arr[i] > max) max = d_arr[i];
	}

	// Returns the sum of the min and max numbers of the array as requested
	return (double) min + max;
}

// ========================================= Main =============================================
int main(void) {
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
	// WAP that finds the frequency of a given character in a string.
	// The program should:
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

	// Allocate enough memory for many values to be entered to the array
	double* num_arr = (double*) malloc(1024 * sizeof(double));
	if (num_arr == NULL) return 1;

	bool want_enter_num = true;
	int num_arr_size = 0;
	int invalid_buffer;
	
	do {
		// Notify user every input of sentinal value since 
		// putting it once at the start would be
		// hard to find as the program console gets "long".
		printf("(Type 12345 to quit)\n");
		printf("Enter num_arr[%d]: ", num_arr_size);
		int scanf_result = scanf_s("%lf", &num_arr[num_arr_size]);

		// Error handling for non numbers
		if (scanf_result == 0 || scanf_result == EOF) {
			printf("Error, input must be a number.\n");

			while ((invalid_buffer = getchar()) != '\n' && invalid_buffer != EOF);
			num_arr[num_arr_size] = 0;
			continue;
		}

		// Exit input loop if the sentinal value is reached
		if (num_arr[num_arr_size] == 12345.0) {
			num_arr[num_arr_size] = 0;
			want_enter_num = false;
			break;
		}

		// Increment size of the array at the end as to not
		// interfere with the sentinal value exit logic
		num_arr_size++;
		printf("\n");
	} while (want_enter_num);

	// Retrieve the sum of the max and min elements of the array
	double num_arr_small_big_sum = find_sum_min_max_of_arr(num_arr, num_arr_size);

	printf("\n");

	// Display the sum
	printf("Sum of largest and and smallest elements in array: %.3lf", num_arr_small_big_sum);

	free(num_arr);
	num_arr = NULL;

	// Exit and End banner
	printf("\n\n");
	printf("%s=== END %s====", SPACER, SPACER);
	return 0;
}