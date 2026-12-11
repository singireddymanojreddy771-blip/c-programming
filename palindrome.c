Aim: develop the C program to either the given number is palindrome or not.

include<stdio.h>
int main()
{
   int n,rev=0,pal,r;
   printf("26p61A0X0 enter n");
   scanf("%d",&n);
   
   pal = n;         //store original number
   
   while(n!=0)
   {
   r= n%10;          //exact last digit
   rev=rev* 10+r;    // built reverse
   n=n/10;           // remove last digit 
   }
   if (pal==rev)
       printf("26p61A0X0 %d is palindrome number",pal);
   else
       printf("26p61A05X0 %d is not a palindrone number",pal);
       return 0;  
   }    


Output:


#    printf("Enter a number (0 to 255): ");
    scanf("%d", &n);

    if(n < 0 || n > 255)
    {
        printf("Invalid number");
    }
    else
    {
        for(i = 7; i >= 0; i--)
        {
            binary[i] = n % 2;
            n = n / 2;
        }

        printf("Binary equivalent is: 


