Aim:Write a C program that uses non-recursive function to search for a Key value in a  given list of integers using linear search method.

#include <stdio.h>

int linearSearch(int a[], int n, int key)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
            return i;
    }

    return -1;
}

int main()
{
    int a[100], n, key, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    result = linearSearch(a, n, key);

    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at position %d", result+1);

    return 0;
}

