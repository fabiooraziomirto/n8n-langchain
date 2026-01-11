#ifndef UTILS_H
#define UTILS_H

#include <stddef.h>

/**
 * String utility functions
 */

// Duplicate a string (caller must free)
char *string_duplicate(const char *str);

// Reverse a string in-place
void string_reverse(char *str);

// Case-insensitive string comparison
int string_compare_case_insensitive(const char *str1, const char *str2);

/**
 * Array utility functions
 */

// Create an integer array of given size
int *array_create(size_t size);

// Free an integer array
void array_free(int *arr);

// Calculate sum of array elements
int array_sum(const int *arr, size_t size);

// Calculate average of array elements
double array_average(const int *arr, size_t size);

// Find maximum value in array
int array_max(const int *arr, size_t size);

// Find minimum value in array
int array_min(const int *arr, size_t size);

#endif // UTILS_H
