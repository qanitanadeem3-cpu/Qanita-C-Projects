#include <stdio.h>
#include <string.h>
int main()
{
    char str[100] , rev[100];
    int i , j = 0 , len;
    printf("Enter the string =  ");
    gets(str);
    len = strlen(str);
    for ( i =  len - 1; i >= 0; i--)
    {
        rev[j] = str[i];
        j++;
    }
    rev[j] = '\0';
    if (strcmp(str,rev) == 0)
    {
        printf("palindrome");
    }
    else
    printf("Not palindrome");
     return 0;
}