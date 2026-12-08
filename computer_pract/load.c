#include "load.h"
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define SIZE_ARR 35
#define ROWS     5
#define COLS     7

void RunArray(const char* libname)
{
    SetConsoleOutputCP(65001);

    HINSTANCE lib = LoadLibrary(libname);
    if (!lib)
    {
        printf("Не удалось открыть библиотеку '%s'\n", libname);
        return;
    }

    void  (*fill)(int*, int, int, int) =
        (void (*)(int*, int, int, int)) GetProcAddress(lib, "fillArr");
    void  (*print)(int*, int) =
        (void (*)(int*, int))           GetProcAddress(lib, "printArr");
    int   (*process)(int*, int) =
        (int  (*)(int*, int))           GetProcAddress(lib, "processArr");

    if (!fill || !print || !process)
    {
        printf("Не удалось загрузить функции из '%s'\n", libname);
        FreeLibrary(lib);
        return;
    }

    int* arr = (int*)malloc(SIZE_ARR * sizeof(int));
    fill(arr, SIZE_ARR, -50, 50);

    printf("\n     Массив A(%d)     \n", SIZE_ARR);
    print(arr, SIZE_ARR);

    int count = process(arr, SIZE_ARR);
    printf("Количество элементов, кратных 3 и не кратных 5: %d\n", count);

    free(arr);
    FreeLibrary(lib);
}

void RunMatrix(const char* libname)
{
    SetConsoleOutputCP(65001);

    HINSTANCE lib = LoadLibrary(libname);
    if (!lib)
    {
        printf("Не удалось открыть библиотеку '%s'\n", libname);
        return;
    }

    void  (*fill)(int*, int, int, int, int) =
        (void (*)(int*, int, int, int, int)) GetProcAddress(lib, "fillMatrix");
    void  (*print)(int*, int, int) =
        (void (*)(int*, int, int))           GetProcAddress(lib, "printMatrix");
    int   (*process)(int*, int, int) =
        (int  (*)(int*, int, int))           GetProcAddress(lib, "processMatrix");

    if (!fill || !print || !process)
    {
        printf("Не удалось загрузить функции из '%s'\n", libname);
        FreeLibrary(lib);
        return;
    }

    int* matrix = (int*)malloc(ROWS * COLS * sizeof(int));
    fill(matrix, ROWS, COLS, -50, 50);

    printf("\n     Матрица D(%dx%d)     \n", ROWS, COLS);
    print(matrix, ROWS, COLS);

    int count = process(matrix, ROWS, COLS);
    printf("Количество элементов, кратных 3 и не кратных 5: %d\n", count);

    free(matrix);
    FreeLibrary(lib);
}
