#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char str[100];
    int i;
    printf("Enter the string = ");
    scanf("%s" , str);
    for ( i = 0; str[i] != '\0' ; i++)
    {
       str[i] = toupper(str[i]);
    }
    printf("Uppercase = %s\n" , str);
    for ( i = 0; str[i] != '\0'; i++)
    {
       str[i] = tolower(str[i]);
    }
    printf("Lowercase = %s" , str);
    return 0;
}
