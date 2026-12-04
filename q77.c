#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // Length of string
    printf("\nLength of first string = %d", strlen(str1));

    // Copy string
    strcpy(str3, str1);
    printf("\nCopied string = %s", str3);

    // Concatenate strings
    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    // Compare strings
    if (strcmp(str3, str2) == 0)
        printf("\nBoth strings are equal");
    else
        printf("\nBoth strings are not equal");

    // Reverse string
    strrev(str3);
    printf("\nReversed string = %s", str3);

    return 0;
}