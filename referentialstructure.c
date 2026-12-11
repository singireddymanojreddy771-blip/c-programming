Aim :Write a C program to demonstrate self-referential structure

#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node n1, n2, n3;
    struct node *temp;

    n1.data = 10;
    n2.data = 20;
    n3.data = 30;

    n1.next = &n2;
    n2.next = &n3;
    n3.next = NULL;

    temp = &n1;

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    return 0;
}
