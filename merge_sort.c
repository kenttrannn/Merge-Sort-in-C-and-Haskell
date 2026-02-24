#include <stdio.h>
#include <string.h>

#include "merge_sort.h"

/*
Compiler: gcc
Editor: VSCode
Resources: https://www.geeksforgeeks.org/c/c-program-for-merge-sort/
*/

void merge(int *a, size_t left, size_t mid, size_t right)
{
    size_t i, j, k;
    size_t n1 = mid - left + 1;
    size_t n2 = right - mid;

    int leftArr[n1], rightArr[n2];

    for (i = 0; i < n1; i++)
    {
        leftArr[i] = a[left + i];
    }
    for (j = 0; i < n2; j++)
    {
        rightArr[j] = a[mid + 1 + j];
    }

    size_t i = 0;
    size_t j = 0;
    size_t k = left;

    while (i < n1 && j < n2)
    {
        if(leftArr[i] <= rightArr[j])
        {
            a[k] = leftArr[i];
            i++;
        }
        else
        {
            a[k] = rightArr[j];
            j++;
        }
        k++;
    }

    free(leftArr);
    free(rightArr);
}

void merge_sort_helper(int *a, size_t left, size_t right)
{
    if (left < right)
    {
        size_t mid = left + (right - left) / 2;

        merge_sort_helper(a, left, mid);
        merge_sort_helper(a, mid + 1, right); 

        merge(a, left, mid, right);
    }
}

void merge_sort(int *a, size_t n)
{
    if (n > 1)
    {
        merge_sort_helper(a, 0, n - 1);
    }
}