#include "array_lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fillArr(int* arr, int size, int min, int max)
{
    srand(time(NULL));
    for (int i = 0; i < size; i++)
        arr[i] = rand() % (max - min + 1) + min;
}

void printArr(int* arr, int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int processArr(int* arr, int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 3 == 0 && arr[i] % 5 != 0)
            count++;
    }
    return count;
}
