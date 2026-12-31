/*Display all the element of the Odd array*/
#include<stdio.h>
void main()
{
    int arr[5], i;
    printf("\nEnter elements of Array:");
    for (i = 0; i < 5;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\nElement of Array:");
    for (i = 0; i < 5;i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\nOdd elements of Array:");
    for (i = 0; i < 5;i++)
    {
        if(arr[i]%2!=0)
        {
            printf(" %d", arr[i]);
        }
    }
    return;
}