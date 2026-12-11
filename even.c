Aim: Develop a c program to check whether it is a prime number or not.

#include<stdio.h>
int main()

if(n<=1)
{
printf("%d is not a prime number.",n);
}
else
{
for(i=1;i<=n;i++) 
{
int n,i,count=0;
printf("26P61A05X0 Enter a number:");
scanf("%d",&n);

{
if(n%i==0)
count++;
}
if(count==2)
printf("%d is a prime number.",n);
else
printf("%d is not a prime number.",n);
}
}


Output:
