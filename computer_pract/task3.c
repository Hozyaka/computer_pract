#include <stdio.h>
#include "str_lib.h"

int main() 
{
    char str[256];
    input_str(str, 256);
    find_and_print_longest_word(str);
    return 0;
}
