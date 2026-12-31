/*Write a program to generate the pattern of number as given below*/
/*                  A
                A   B
            A   B   C
        A   B   C   D
    A   B   C   D   E */
#include<stdio.h>
void main()
{
    int i, j, k, s = 4;
    for (i = 65; i <= 69;i++)
    {
        for (k = 1; k <= s;k++)
        {
            printf(" ");
        }
        s--;
        for (j = 65; j <= i;j++)
        {
            printf("%c", j);
        }
        printf("\n");
    }
    return;
}