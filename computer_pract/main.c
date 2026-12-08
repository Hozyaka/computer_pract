#include "load.h"
#include <stdio.h>
#include <windows.h>

int main(void)
{
    SetConsoleOutputCP(65001); 

    int choice = 0;
    int running = 1;

    printf("      Меню:      \n");
    printf("1. Массив A(35)  (array_lib.dll)\n");
    printf("2. Матрица D(5x7) (matrix_lib.dll)\n");
    printf("3. Выход\n");

    while (running)
    {
        printf("\nВаш выбор: ");
        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            continue;
        }

        if (choice == 1)
            RunArray("array_lib.dll");
        else if (choice == 2)
            RunMatrix("matrix_lib.dll");
        else if (choice == 3)
            running = 0;
        else
            printf("Неверный выбор, попробуйте снова.\n");
    }

    return 0;
}
