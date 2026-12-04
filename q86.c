#include <stdio.h>
#include <string.h>

int main()
{
    char name[50];
    int i, n;

    printf("Enter your name: ");
    scanf("%s", name);

    n = strlen(name);

    printf("\nASCII codes of your name:\n");

    for(i = 0; i < n; i++)
    {
        printf("%c = %d\n", name[i], name[i]);
    }

    return 0;
}