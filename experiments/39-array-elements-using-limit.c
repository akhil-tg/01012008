#include<stdio.h>
int main()
{
    int arr[50], limit, i;

    printf("Enter array limit: ");
    scanf("%d", &limit);

    printf("Enter %d elements:\n", limit);
    for (i = 0; i < limit; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Array elements are:\n");
    for (i = 0; i < limit; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
