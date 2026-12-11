Aim :  Develop a C program to perform arithmetic operations (addition, subtraction multiplication, and division using statement 

#include <stdio.h>

int main()
{
    int a, b, c, temp;

    printf("26P61A05X0 Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b)
    {
        temp = a;
        a = b;
        b = temp;
    }

    if (a > c)
    {
        temp = a;
        a = c;
        c = temp;
    }

    if (b > c)
    {
        temp = b;
        b = c;
        c = temp;
    }

    printf("Ascending order: %d %d %d", a, b, c);

    return 0;
}

