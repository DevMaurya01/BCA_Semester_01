/*Write a program to generate the pattern of number as given below*/
/*                  A
                B   B
            C   C   C
        D   D   D   D
    E   E   E   E   E */
#include<stdio.h>
void main()
{
    int i, j, k, s = 5;
    for (i = 65; i <= 69;i++)
    {
        for (k = 1; k < s;k++)
        {
            printf(" ");
        }
        s--;
        for (j = 65; j <= i;j++)
        {
            printf("%c", i);
        }
        printf("\n");
    }
    return;
}