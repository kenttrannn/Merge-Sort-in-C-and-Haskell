#include <stdio.h>
#include "merge_sort.h"

int main(void) 
{
    printf("CECS 342 Assignment 3\n");
    printf("Name: Kent Tran\n");
    printf("Algorithm: merge sort, Language: C\n\n");
    
    int test1[] = {};
    size_t n1 = 0;
    test_merge_sort(test1, n1);
    
    int test2[] = {3};
    size_t n2 = 1;
    test_merge_sort(test2, n2);
    
    int test3[] = {3, 2, 1};
    size_t n3 = 3;
    test_merge_sort(test3, n3);
    
    int test4[] = {42, -33, 102, -74, 30, 1, 1000, -756, 33, -7, 10};
    size_t n4 = 11;
    test_merge_sort(test4, n4);
    
    int test5[] = {1, 2, 3, 4, 5};
    size_t n5 = 5;
    test_merge_sort(test5, n5);
    
    int test6[] = {5, 4, 3, 2, 1};
    size_t n6 = 5;
    test_merge_sort(test6, n6);
    
    return 0;
}