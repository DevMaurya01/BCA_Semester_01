/*Write a program in c to enter five element of Array and it's display*/
#include<stdio.h>
void main()
{
    int arr[5], i;
    printf("Enter the elements of Array:");
    for (i = 0; i < 5;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\nElements of Array:");
    for (i = 0; i < 5;i++)
    {
        printf("%d ", arr[i]);
    }
    return;
}