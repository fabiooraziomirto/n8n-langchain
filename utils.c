#include "utils.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * String utility functions
 */

char *string_duplicate(const char *str) {
  if (str == NULL) {
    return NULL;
  }

  size_t len = strlen(str);
  char *dup = (char *)malloc(len + 1);

  if (dup == NULL) {
    fprintf(stderr, "Memory allocation failed\n");
    return NULL;
  }

  strcpy(dup, str);
  return dup;
}

void string_reverse(char *str) {
  if (str == NULL) {
    return;
  }

  size_t len = strlen(str);
  for (size_t i = 0; i < len / 2; i++) {
    char temp = str[i];
    str[i] = str[len - 1 - i];
    str[len - 1 - i] = temp;
  }
}

int string_compare_case_insensitive(const char *str1, const char *str2) {
  if (str1 == NULL || str2 == NULL) {
    return -1;
  }

  while (*str1 && *str2) {
    char c1 = (*str1 >= 'A' && *str1 <= 'Z') ? *str1 + 32 : *str1;
    char c2 = (*str2 >= 'A' && *str2 <= 'Z') ? *str2 + 32 : *str2;

    if (c1 != c2) {
      return c1 - c2;
    }

    str1++;
    str2++;
  }

  return *str1 - *str2;
}

/**
 * Array utility functions
 */

int *array_create(size_t size) {
  int *arr = (int *)malloc(size * sizeof(int));
  if (arr == NULL) {
    fprintf(stderr, "Memory allocation failed\n");
    return NULL;
  }

  memset(arr, 0, size * sizeof(int));
  return arr;
}

void array_free(int *arr) {
  if (arr != NULL) {
    free(arr);
  }
}

int array_sum(const int *arr, size_t size) {
  int sum = 0;
  for (size_t i = 0; i < size; i++) {
    sum += arr[i];
  }
  return sum;
}

double array_average(const int *arr, size_t size) {
  if (size == 0) {
    return 0.0;
  }

  int sum = array_sum(arr, size);
  return (double)sum / size;
}

int array_max(const int *arr, size_t size) {
  if (size == 0) {
    return 0;
  }

  int max = arr[0];
  for (size_t i = 1; i < size; i++) {
    if (arr[i] > max) {
      max = arr[i];
    }
  }

  return max;
}

int array_min(const int *arr, size_t size) {
  if (size == 0) {
    return 0;
  }

  int min = arr[0];
  for (size_t i = 1; i < size; i++) {
    if (arr[i] < min) {
      min = arr[i];
    }
  }

  return min;
}
