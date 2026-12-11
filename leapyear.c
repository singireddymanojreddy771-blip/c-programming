Aim: Develop a c program on whether the year is leap year or not

#include<stdio.h>
int main()
{
int year;
printf("26P61A05X0 Enter a year:");
scanf("%d",&year);
if((year%400==0)||(year%4==0 && year%100!=0))
{
printf(26P61A05X0"%d is a leap year.",year);
}
else
{
printf("%d is not a leap year.",year);
}
}

Output:

