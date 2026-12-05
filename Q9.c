#include <stdio.h>
#include <string.h>
int main()
{
    char str[100] , sub[50];
    char * Q;
    int count = 0;
    printf("enter the string = ");
    gets(str);
    printf("Enter the substring = ");
    scanf("%s" , &sub);
    Q = strstr(str , sub);
    while (Q != NULL)
    {
       count++;
       Q = strstr(Q + 1 , sub);
    }
    printf("substring appear = %d" , count);
    return 0;
}