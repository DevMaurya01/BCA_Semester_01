/*write the program in c of multiply of two matrix*/
#include<stdio.h>
void main()
{
    int mat1[3][3], mat2[3][3],multi[3][3] ,i, j, k;
    printf("\nEnter elements of first matrix:");
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }
    printf("\nEnter the element of Second Matrix:");
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }
    printf("\nElements of first Matrix:\n");
    for (i = 0; i < 3;i++)
    {
        for (j = 0; j < 3;j++)
        {
            printf("%d ", mat1[i][j]);
        }
        printf("\n");
    }
    printf("\nElements of Second Matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }
    //process of multiplications of matrix//
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            multi[i][j] = 0;
            for (k = 0; k < 3;k++)
            {
                multi [i][j] =multi[i][j]+mat1[i][k]*mat2[k][j] ;
            }
        }
    }
    printf("\nMultiplication of  Matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", multi[i][j]);
        }
        printf("\n");
    }
}