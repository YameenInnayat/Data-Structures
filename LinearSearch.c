#include <stdio.h>

int main()
{
    int a[] = {5, 2, 8, 1, 9};
    int n = 5, key, i;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            printf("Found at position %d", i + 1);
            return 0;
        }
    }

    printf("Element not found");

    return 0;
}
