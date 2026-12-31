/*Write a program to generate the pattern of number as given below*/
/*  *
    *   *
    *   *   *
    *   *   *   *
    *   *   *
    *   *
    *               */
#include<stdio.h>
void main()
{
    int i, j, k;
    for (i = 1; i <= 4;i++)
    {
        for (j = 1; j <= i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for (i = 3; i >= 1;i--)
    {
        for (j = 1; j <= i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return;
}