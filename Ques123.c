/*Write a program to generate the pattern of number as given below*/
/*  a   a   a   a   a
    b   b   b   b   b
    c   c   c   c   c
    d   d   d   d   d
    e   e   e   e   e */
#include<stdio.h>
void main()
{
    int i, j;
    for (i = 97; i <= 101;i++)
    {
        for (j = 97; j <= 101;j++)
        {
            printf("%c", i);
        }
        printf("\n");
    }
    return;
}