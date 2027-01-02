#include <stdio.h>
int main()
{
    int i, n, m, arr[10];

    printf("Enter the number of elements:\n");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to be searched:\n");
    scanf("%d", &m);

    for(i = 0; i < n; i++)
    {
        if(arr[i] == m)
        {
            printf("Element found at position %d", i + 1);
            break;
        }
    }

    if(i == n)
    {
        printf("Element not found");
    }

    return 0;
}