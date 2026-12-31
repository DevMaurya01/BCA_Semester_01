/*Write a program in c to transpose of a matrix*/
#include<stdio.h>
void main()
{
    int mat1[3][3], mat2[3][3], i, j;
    printf("\nEnter elements of Matrix:");
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }
    printf("\nElements of Matrix:\n");
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            mat2[j][i] = mat1[i][j];
        }
    }
        printf("\nTranspose of Matrix:\n");
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            printf(" %d ", mat2[i][j]);
        }
        printf("\n");
    }
    return;
}