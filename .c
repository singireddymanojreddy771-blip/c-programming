aim: Write a program that shows the binary equivalent of a given positive number blw 0 to 255

#include <stdio.h>

int main()
{
    int n, i;
    int binary[8];

    printf("Enter a number (0 to 255): ");
    scanf("%d", &n);

    if(n < 0 || n > 255)
    {
        printf("Invalid number");
    }
    else
    {
        for(i = 7; i >= 0; i--)
        {
            binary[i] = n % 2;
            n = n / 2;
        }

        printf("Binary equivalent is: ");

        for(i = 0; i < 8; i++)
        {
            printf("%d", binary[i]);
        }
    }

    return 0;
}
