#include <stdio.h>
#include <string.h>
#include "str_lib.h"

void input_str(char *str, int max_len) 
{
    printf("Enter a string: ");
    fgets(str, max_len, stdin);
    str[strcspn(str, "\n")] = 0;
}

void find_and_print_longest_word(const char *str) 
{
    int max_len = 0, current_len = 0;
    int max_start = 0, current_start = 0;
    int i = 0;
    
    while (str[i] != '\0') 
	{
        if (str[i] != ' ') 
		{
            if (current_len == 0) current_start = i;
            current_len++;
        } else 
		{
            if (current_len > max_len) 
			{
                max_len = current_len;
                max_start = current_start;
            }
            current_len = 0;
        }
        i++;
    }
    // проверка последнего слова
    if (current_len > max_len) 
	{
        max_len = current_len;
        max_start = current_start;
    }
    
    if (max_len > 0) 
	{
        printf("Longest word: ");
        for (int j = 0; j < max_len; j++) 
		{
            putchar(str[max_start + j]);
        }
        printf("\n");
    } else 
	{
        printf("No words found.\n");
    }
}
