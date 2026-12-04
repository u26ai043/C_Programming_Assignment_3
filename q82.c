#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, characters, words = 1;

    printf("Enter a string: ");
    gets(str);

    characters = strlen(str);

    if (characters == 0)
        words = 0;
    else
    {
        for (i = 0; i < characters; i++)
        {
            if (str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0')
                words++;
        }
    }

    printf("\nTotal characters = %d", characters);
    printf("\nTotal words = %d", words);

    return 0;
}