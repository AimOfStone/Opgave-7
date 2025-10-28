#ifndef SORT_H
#define SORT_H

#include <stdbool.h>

/**
 * @brief Checks if two characters are in order
 * @param a First character to compare.
 * @param b Second character to compare.
 * @return true if 'a' should come before or is equal to 'b'; otherwise false.
 */
bool letters_in_order(char a, char b);

/**
 * @brief Checks if two integers are sorted
 * @param a First number to compare.
 * @param b Second number to compare.
 * @return true if 'a' is less than or equal to 'b'; otherwise false.
 */
bool numbers_ascending(char a, char b);

/**
 * @brief Swaps the values of two array elements.
 * @param x Pointer to the first element.
 * @param y Pointer to the second element.
 * @return void
 */
void swap(char *x, char *y);

/**
 * @brief Sorts a character array using the Bubble Sort algorithm.
 * @param arr The array to sort.
 * @param size Number of elements in the array.
 * @param pair_is_in_order Function pointer used to determine element order.
 * @return void
 */
void bubble_sort(char arr[], int size, bool (*pair_is_in_order)(char a, char b));

#endif // SORT_H