Aim:Write a C program that sorts the given array of integers using selection sort in 
descending order

#include <stdio.h>

int main()
{
    int a[100], n, i, j, max, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n-1; i++)
    {
        max = i;

        for(j = i+1; j < n; j++)
        {
            if(a[j] > a[max])
                max = j;
        }

        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }

    printf("Descending order:\n");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
