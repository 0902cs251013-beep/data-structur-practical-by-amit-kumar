#include <stdio.h>
#include <string.h>

int main()
{
    char a[50][50], key[50];
    int n, low, high, mid, i;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings in alphabetical order:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%s", a[i]);
    }

    printf("Enter string to search: ");
    scanf("%s", key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(strcmp(a[mid], key) == 0)
        {
            printf("String found at position %d", mid + 1);
            return 0;
        }
        else if(strcmp(a[mid], key) < 0)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("String not found");

    return 0;
}