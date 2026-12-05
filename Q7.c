#include <stdio.h>
#include <string.h>
int main()
{ 
    char str[100] , ch ;
    char *occ;
    int a;
    printf("Enter the string = ");
    gets(str);
    printf("enter the character = ");
    scanf("%c" , &ch);
    occ = strchr(str , ch );
    if (occ != NULL)
    {
        a = occ - str;
    printf("First occurence position is = %d\n" , a);
    printf("Remaining substring = %s" , occ);
    }
    else
    printf("Not found");
    return 0;
}