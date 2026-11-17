#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#include "main.h"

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
void smallerOf(double* x, double* y) {
	if (x == NULL || y == NULL) return;

	if (*x < *y) {
		*y = *x;
	}
	else if (*y < *x) {
		*x = *y;
	} // else: do nothing, they are equal
}

// Question 2:
char* check_palindrome(char* str) {
	if (str == NULL) return "Not Palindrome";

	int len = (int)strlen(str);
	for (int i = 0; i < len; i++) {
		if (!(str[i] == str[(len-1) - i])) {
			return "Not Palindrome";
		}
	}

	return "Palindrome";
}

// Question 3:
int check_str_for_char_amount(char* str, char ch) {
	int count = 0;
	if (str == NULL) return count;

	int len = (int)strlen(str);

	for (int i = 0; i < len; i++) {
		if (str[i] == ch) count++;
	}
	return count;
}

// Question 4:


// ========================================= Main =============================================
int main(void) {
	const char* SPACER = "===============================";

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

	smallerOf(&x, &y);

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

	char* str2_low = str_to_lower(str2);
	char* palindrome_result = check_palindrome(str2_low);

	printf("%s: %s", str2, palindrome_result);

	free(str2);
	str2 = NULL;

	free(str2_low);
	str2_low = NULL;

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
	printf("Number of occurances: %d\n", occur_num);

	free(str3);
	str3 = NULL;
	printf("\n\n\n");

	// Question 4:
	// WA function that returns the sum of the
	// largest and the smallest elements of 
	// an array of doubles.

	printf("%s Question 4 %s\n", SPACER, SPACER);

	// Code Here

	printf("\n\n");
	return 0;
}