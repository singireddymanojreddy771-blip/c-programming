Aim:Write a C program that uses functions to insert a sub-string into a given main string from 
a given position

#include <stdio.h>
#include <string.h>

void insert(char str[], char sub[], int pos)
{
    int i, j;
    int len = strlen(str);

    for(i = len; i >= pos; i--)
    {
        str[i + strlen(sub)] = str[i];
    }

    for(i = 0; sub[i] != '\0'; i++)
    {
        str[pos + i] = sub[i];
    }
}

int main()
{
    char str[100], sub[50];
    int pos;

    printf("Enter main string: ");
    scanf("%s", str);

    printf("Enter substring: ");
    scanf("%s", sub);

    printf("Enter position: ");
    scanf("%d", &pos);

    insert(str, sub, pos);

    printf("Result: %s", str);

    return 0;
}
