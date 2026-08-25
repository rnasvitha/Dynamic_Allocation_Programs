#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    int *arr;
    int *temp;

    printf("Enter the initial array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size.\n");
        return 1;
    }

    arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    temp = realloc(arr, (n + 5) * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed.\n");
        free(arr);
        return 1;
    }

    arr = temp;

    printf("Enter 5 additional elements:\n");

    for (int i = n; i < n + 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    n = n + 5;

    printf("Elements after resizing:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    free(arr);
    arr = NULL;

    return 0;
}
