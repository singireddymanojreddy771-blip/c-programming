Aim:Write a C program to demonstrate nested structures.

#include <stdio.h>
struct date
{
    int day, month, year;
};

struct student
{
    int rollno;
    char name[30];
    struct date dob;
};

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollno);

    printf("26P61A05X0 Enter name: ");
    scanf("%29s", s.name);

    printf("26P61A05X0 Enter date of birth (dd mm yyyy): ");
    scanf("%d%d%d", &s.dob.day,
          &s.dob.month, &s.dob.year);

    printf("26P61A05X0\nStudent Details\n");
    printf("26P61A05X0Roll Number = %d\n", s.rollno);
    printf("26P61A05X0name = %s\n", s.name);
    printf("Date of Birth = %d-%d-%d\n",
           s.dob.day, s.dob.month, s.dob.year);

    return 0;
}
