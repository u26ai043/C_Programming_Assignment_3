#include <stdio.h>

void check(char ch);

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    check(ch);

    return 0;
}

void check(char ch)
{
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
       ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
    {
        printf("It is a vowel");
    }
    else
    {
        printf("It is not a vowel");
    }
}