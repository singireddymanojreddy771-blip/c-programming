Aim:Develop a C program to perform arithmetic operations (addition, subtraction, multiplication, and
division) using switch statement.

include <stdio.h>
int main()
{
int a, b;
char choice;
printf("26P61A05X0 Enter first Number: ");
scanf("%d", &a);
printf("26P61A05X0 Enter second Number: ");
scanf("%d", &b);
printf("26P61A05X0 Enter operator (+, -, *, /): ");
scanf(" %c", &choice);
switch (choice)
{
case '+':
printf("Addition=%d", a + b);
break;
case '-':
printf("Subtraction=%d", a - b);
break;
case '*':
printf("Multiplication=%d", a * b);
break;
case '/':
if (b != 0)
printf("Division=%d", a / b);
else
printf("Division by zero is not possible");
break;
default:
printf("Invalid operator");
}
return 0;
}


