#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    gets(str);
    int x = strlen(str);
    printf("The input is %s " , str);
    printf("The length is %d " , x);
}
