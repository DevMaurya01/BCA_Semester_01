/*Write a program to generate the pattern of number as given below*/
/*              *
            *   *   *
        *   *   *   *   *
    *   *   *   *   *   *   * */
#include<stdio.h>
void main()
{
    int i, j, k, s = 7;
    for (i = 1; i <= 7;i=i+2)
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
    return;
}