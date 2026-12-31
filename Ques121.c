/*Write a program to generate the pattern of number as given below*/
/*              a
            b   b
        c   c   c
    d   d   d   d
e   e   e   e   e */
#include<stdio.h>
void main()
{
    int i, j, k, s = 4;
    for (i = 97; i <=101;i++)
    {
        for (k = 1; k <= s;k++)
        {
            printf(" ");
        }
        s--;
        for (j = 97; j <= i;j++)
        {
            printf("%c", i);
        }
        printf("\n");
    }
    return;
}