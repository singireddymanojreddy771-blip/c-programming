Aim:Write a C program to count the number of times a character occurs in a text file. The file name and the character are supplied as command line arguments.

#include <stdio.h>

int main(int argc, char *argv[])
{
    FILE *fp;
    char ch;
    int count = 0;

    if(argc != 3)
    {
        printf("Usage: program filename character");
        return 1;
    }

    fp = fopen(argv[1], "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == argv[2][0])
            count++;
    }

    fclose(fp);

    printf("Character occurs %d times", count);

    return 0;
}
