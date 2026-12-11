Aim:Write a C program that uses functions to perform the following:
i.
Addition of Two Matrices
ii.
Multiplication of Two Matrices
iii.
Transpose of a Matrix

#include <stdio.h>

void addition(int a[10][10], int b[10][10], int r, int c)
{
    int i, j;

    printf("\nAddition of matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
            printf("%d ", a[i][j] + b[i][j]);

        printf("\n");
    }
}

void multiplication(int a[10][10], int b[10][10], int r, int c)
{
    int i, j, k, sum;

    printf("\nMultiplication of matrices:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum = 0;

            for(k = 0; k < c; k++)
                sum += a[i][k] * b[k][j];

            printf("%d ", sum);
        }

        printf("\n");
    }
}

void transpose(int a[10][10], int r, int c)
{
    int i, j;

    printf("\nTranspose of matrix:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
            printf("%d ", a[j][i]);

        printf("\n");
    }
}

int main()
{
    int a[10][10], b[10][10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    addition(a, b, r, c);
    multiplication(a, b, r, c);
    transpose(a, r, c);

    return 0;
}
