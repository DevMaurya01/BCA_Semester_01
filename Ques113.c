/*Write a program to generate the pattern of number as given below*/
/*  1
    1   2
    1   2   3
    1   2   3   4
    4   3   2   1
    3   2   1
    2   1
    1 */
#include<stdio.h>
void main()
{
    int i, no, j;
    printf("Enter the value of no:");
    scanf("%d", &no);
    for (j = 1; j <= no;j++)
    {
        for (i = 1; i <= j;i++)
        {
            printf(" %d", i);
        }
        printf("\n");
    }

    for (j = no; j >= 1;j--)
    {
        for (i = j; i >= 1;i--)
        {
            printf(" %d", i);
        }
        printf("\n");
    }
    return;
}