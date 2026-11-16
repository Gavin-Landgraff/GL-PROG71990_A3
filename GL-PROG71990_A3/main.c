#include <stdio.h>

#include "main.h"

// ==================================== Question Functions ====================================
// Question 1
void smallerOf(double* x, double* y) {
	if (*x < *y) {
		*y = *x;
	}
	else if (*y < *x) {
		*x = *y;
	} // else: do nothing, they are equal
}

// Question 2


// Question 3


// Question 4


// ========================================= Main =============================================
int main(void) {
	const char* SPACER = "===============================";

	// Question 1:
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
	printf("%s Question 2 %s\n", SPACER, SPACER);

	// Code Here

	printf("\n\n\n");

	// Question 3:
	printf("%s Question 3 %s\n", SPACER, SPACER);

	// Code Here

	printf("\n\n\n");

	// Question 4:
	printf("%s Question 4 %s\n", SPACER, SPACER);

	// Code Here

	printf("\n\n");
	return 0;
}