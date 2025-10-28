/*=============================================================================
*                                bubbleSort
*           https://c-programming.aydos.de/week07/bubble-sort.html
*=============================================================================*/

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>

#include "include/bubble_sort.h"

/*=============================================================================
*                                helper functions
*=============================================================================*/

//_________________________ checkers _________________________

bool letters_in_order(char a, char b)
{
    return tolower(a) <= tolower(b);
}

bool numbers_ascending(char a, char b)
{
    return a <= b;
}

//_________________________ swappers _________________________

void swap(char *x, char *y)
{
    char temp = *x; //temp pointer for x
    *x = *y; //swap x values
    *y = temp; //swap y values
}

//_________________________ bubble sort algorithm _________________________

void bubble_sort(char arr[], int size, bool (*pair_is_in_order)(char a, char b))
{
    bool hadToSwap;
	do //a while loop that checks condition at the end
	{
        hadToSwap = false; //if left unchanged, list is sorted and we stop
        for (int i = 0; i < size -1; i++) //size -1 for ikke at overskride array
        {
            if (!pair_is_in_order(arr[i], arr[i + 1]))
            {
                hadToSwap = true; //if we swapped letters, array might still be unsorted
                swap(&arr[i], &arr[i + 1]); //& giver addressen, * giver værdien
            }
        }
    } while (hadToSwap == true); //condition.
}
/*=============================================================================
*                                Main function
*=============================================================================*/

int main() {
    char arr[] = "cba321CBA";
    int size = sizeof(arr) -1;

    bubble_sort(arr, size, letters_in_order);

    printf("Sorted: %s\n", arr);
    return 0;
}



/* requirements
needs the function:  bubble_sort(char arr, bool (pair_is_in_order*)(char a, char b))

pair_is_in_order:     checks whether a pair needs to be swapped or not

letters_in_order:     checks if the two given chars are in order without case sensitivity.
                      (need helper function to convert ascii from large to smaller letters)

numbers_ascending:    Check whether 2 numbers are in ascending order or not

swap:                 swaps two elements of an array
*/
