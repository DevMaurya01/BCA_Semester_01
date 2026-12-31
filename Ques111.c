/*Write a program to generate the pattern of number as given below*/
/*  a   
    a   b
    a   b   c
    a   b   c   d
    a   b   c   d   e */
#include<stdio.h>
void main()
{
    int i, j;
    for (i = 97; i <= 102;i++)
    {
        for (j = 97; j < i;j++)
        {
            printf(" %c", j);
        }
        printf("\n");
    }
    return;
}