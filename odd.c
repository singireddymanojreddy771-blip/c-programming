Aim: To write a C program to check whether a given number is odd or not.
Program:

#include <stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if(n % 2 != 0)
    {
        printf("Odd Number");
    }
    else
    {
        printf("Even Number");
    }

    return 0;
}
