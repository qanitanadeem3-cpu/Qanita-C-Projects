#include <stdio.h>
#include <string.h>
int main()
{ 
    char str[100] , ch;
    char * Q;
    int a;
    printf("Enter the string = ");
    gets(str);
    printf("Enter the character = ");
    scanf("%c" , &ch);
    Q = strrchr(str , ch);
    if (Q != NULL)
    {
        a = Q - str;
        printf("The last occurence is = %d\n" , a );
    }
    else
    printf("not found");
    return 0;
}