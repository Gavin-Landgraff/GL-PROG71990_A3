#pragma once

#ifdef __cplusplus
extern "C" {
#endif

char* str_to_lower(char* str);

void smallerOf(double* x, double* y);
char* check_palindrome(char* str);
int check_str_for_char_amount(char* str, char ch);
double find_sum_min_max_of_arr(double* d_arr, int size);

#ifdef __cplusplus
}
#endif