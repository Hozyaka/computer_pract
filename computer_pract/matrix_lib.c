#include "matrix_lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void fillMatrix(int* matrix, int rows, int cols, int min, int max)
{
    srand(time(NULL));
    for (int i = 0; i < rows * cols; i++)
        matrix[i] = rand() % (max - min + 1) + min;
}

void printMatrix(int* matrix, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            printf("%4d", matrix[i * cols + j]);
        printf("\n");
    }
}

int processMatrix(int* matrix, int rows, int cols)
{
    int count = 0;
    for (int i = 0; i < rows * cols; i++)
    {
        if (matrix[i] % 3 == 0 && matrix[i] % 5 != 0)
            count++;
    }
    return count;
}
