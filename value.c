
    Aim:Write a C program that uses non-recursive function to search for a Key value in a given sorted list of integers using binary search method.


#include <stdio.h>

int binarySearch(int a[], int n, int key)
{
int low = 0, high = n-1, mid;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
            return mid;
        else if(key < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    return -1;
}

int main()
{
    int a[100], n, key, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    result = binarySearch(a, n, key);

    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at position %d", result+1);

    return 0;
}




