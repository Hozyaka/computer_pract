#include <stdio.h>
#include <string.h>

// Функция ввода строки
void input_string(char *str, int max_len) 
{
    printf("Enter a string: ");
    fgets(str, max_len, stdin);
    str[strcspn(str, "\n")] = 0; // убираем символ новой строки
}

// Функция обработки: удаление среднего символа в словах нечетной длины
void process_string(char *str) 
{
    int len = strlen(str);
    int i = 0;
    
    while (i < len) 
	{
        // пропускаем пробелы
        while (i < len && str[i] == ' ') i++;
        if (i >= len) break;
        
        int start = i;
        // ищем конец слова
        while (i < len && str[i] != ' ') i++;
        int word_len = i - start;
        
        // если длина нечетная и больше 0
        if (word_len % 2 != 0 && word_len > 0) 
		{
            int mid = start + (word_len / 2);
            // сдвигаем символы влево, удаляя средний
            for (int j = mid; j < len; j++) 
			{
                str[j] = str[j + 1];
            }
            len--;
            i = start; // начинаем проверять заново, т.к. строка сдвинулась
        }
    }
}

// Функция вывода строки
void output_string(const char *str) 
{
    printf("Result: %s\n", str);
}

int main() 
{
    char str[256];
    input_string(str, 256);
    process_string(str);
    output_string(str);
    return 0;
}
