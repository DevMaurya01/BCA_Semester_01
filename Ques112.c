/*Write a program to generate the pattern of number as given below*/
/*  a
    b   c
    d   e   f
    g   h   i   j   
    k   l   m   n   o */
#include<stdio.h>
void main()
{
    int i, j, k = 97;
    for (i = 1; i <= 5;i++)
    {
        for (j = 1; k <= i;j++)
        {
            printf(" %c", k++);
        }
        printf("\n");
    }
    return;
}