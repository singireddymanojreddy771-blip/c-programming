Aim:Write a C program that displays the position of a character ch in the string S or – 1 if s doesnot contain c

include <stdio.h>
#include <string.h>

int main()
{
    char s[100], ch;
    int i, pos = -1;

    printf("Enter a string: ");
    scanf("%s", s);

    printf("Enter character: ");
    scanf(" %c", &ch);

    for(i = 0; s[i] != '\0'; i++)
    {
        if(s[i] == ch)
        {
            pos = i + 1;
            break;
        }
    }

    printf("Position = %d", pos);

    return 0;
}

