Aim:Write a C program to count the lines, words and characters in a given text.

#include <stdio.h>

int main()
{
    char str[500];
    int i, lines = 0, words = 0, chars = 0;
    int inWord = 0;

    printf("Enter text (press # to stop):\n");

    while((str[chars] = getchar()) != '#' && chars < 499)
    {
        chars++;
    }

    str[chars] = '\0';

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '\n')
            lines++;

        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\t')
            inWord = 0;
        else if(inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }

    if(chars > 0 && str[chars - 1] != '\n')
        lines++;

    printf("Lines = %d\n", lines);
    printf("Words = %d\n", words);
    printf("Characters = %d\n", chars);

    return 0;
}
