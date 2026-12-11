Aim: Develop a C program to find the sum of two numbers using a user-defined function.

#include <stdio.h>
void add(void);
int main(void)
{
add();
return 0;
}
void add(void)
{
int a, b, sum;
printf(" 26P61A05X0 Enter a and b values: ");
scanf("%d %d", &a, &b);
sum = a + b;
printf("Sum = %d", sum);
}

