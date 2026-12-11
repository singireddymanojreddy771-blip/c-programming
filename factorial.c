Aim: Develop a c program to find factorial of the number

#include <stdio.h>
long long factorial(int n)
{
if (n == 0 || n == 1)
return 1;
else
return n * factorial(n - 1);
}
int main()
{
int num;
printf(" 26P61A05X0 Enter a number: ");
scanf("%d", &num);
if (num < 0)
printf("Factorial of negative number does not exist.\n");
else
printf("Factorial of %d = %lld\n", num, factorial(num));
return 0;
}
