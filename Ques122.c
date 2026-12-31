/*Write a program to generate the pattern of number as given below*/
/*  a   b   c   d   e
    a   b   c   d   e
    a   b   c   d   e
    a   b   c   d   e
    a   b   c   d   e*/
#include<stdio.h>
void main()
{
    int i, j;
    for (i = 97; i <= 101;i++)
    {
        for (j = 97; j <= 101;j++)
        {
            printf("%c", j);
        }
        printf("\n");
    }
    return;
}