
#include <stdio.h>

int max(int a[], int n)
{
    int m = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] > m)
        {
            m = a[i];
        }
    }

    return m;
}

int main()
{
    int a[100], n;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Maximum element = %d", max(a, n));

    return 0;
}
