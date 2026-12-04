#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], temp, ab;
    int j,i;
    printf("enter the string=");
    gets(str);
    printf("enter the what character to replace=");
   scanf(" %c", &ab);
    printf("enter the what character to replace in place of that=");
    scanf(" %c", &temp);
    j=strlen(str);
    for ( i = 0; i < j; i++)
    {
        if(str[i]==ab){
            str[i]=temp;
        }
    }
    printf("the new string is %s",str);
    return 0;
    
}