/*Display all the elements of Array*/
#include<stdio.h>
void main()
{
    int arr[5], i;
    printf("\nEnter five element of array:");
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