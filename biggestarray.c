Aim: Develop a C program to find the biggest number in an array.

#include <stdio.h>
int main()
{

int i, n, a[100], big;
printf(" 26P61A05X0 Enter number of array elements\n");
scanf("%d", &n);
printf(" 26P61A05X0 Enter array elements\n");
for (i = 0; i < n; i++)
{
scanf("%d", &a[i]);
}
big = a[0];
for (i = 1; i < n; i++)
{
if (a[i] > big)
big = a[i];
}
printf("The biggest element in array is %d\n", big);
return 0;
}
