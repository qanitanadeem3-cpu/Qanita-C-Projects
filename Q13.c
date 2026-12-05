#include <stdio.h>
#include <string.h>
int main()
{
    char str[200];
    int i;
    printf("Enter the full  name = ");
    gets(str);
    printf("%s," , strrchr(str , ' ') + 1);
    for ( i = 0; str[i] != ' '; i++);
    
        printf("%c." , str[0]);
        printf("%c" , str[i + 1]);
    
      return 0;
}