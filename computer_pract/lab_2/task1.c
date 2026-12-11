#include <stdio.h>

int main() 
{
	int num, max = -2147483648;
    int count = 0;

    printf("Enter numbers (0 to stop):\n");
    
    while (1) 
	{
        printf("Number: ");
        scanf("%d", &num);
        
        if (num == 0) 
		{
            break;
        }
        
        if (count == 0 || num > max) 
		{
            max = num;
        }
        count++;
    }

    if (count == 0) 
	{
        printf("No numbers were entered\n");
    } else 
	{
        printf("Maximum number: %d\n", max);
    }

    return 0;
}
