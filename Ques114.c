/*Write a program to generate the pattern of number as given below*/
/*  A   B   C   D   E
    A   B   C   D   E
    A   B   C   D   E
    A   B   C   D   E
    A   B   C   D   E */
#include<stdio.h>
void main()
{
    int i, j;
    for (i = 65; i <= 69;i++)
    {
        for (j = 65; j <= 69;j++)
        {
            printf(" %c", j);
        }
        printf("\n");
    }
    return;
}