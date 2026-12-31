/*Write a program to generate the pattern of number as given below*/
/*              *
            *   *
        *   *   *
    *   *   *   *
        *   *   *
                *   */
#include<stdio.h>
void main()
{
    int i, j, k, l, n = 2, s = 4;
    for (i = 1; i <= 4;i++)
    {
        for (k = 1; k <= s;k++)
        {
            printf(" ");
        }
        s--;
        for (j = 1; j <= i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for (i = 3; i >= 1;i--)
    {
        for (l = 1; l <= n;l++)
        {
            printf(" ");
        }
        n++;
        for (j = 1; j <= i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return;
}