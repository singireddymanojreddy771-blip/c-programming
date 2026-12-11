
Aim: Write a C program to arrange given n strings in alphabetical order.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], temp[50];
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings:\n");

; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(strcmp(str[i], str[j]) > 0)
            {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("Strings in alphabetical order:\n");

    for(i = 0; i < n; i++)
        printf("%s\n", str[i]);

    return 0;
}
