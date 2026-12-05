#include <stdio.h>
#include <string.h>
int main()
{
    char s1[40] = "Qanita ";
    char s2[40] = "Nadeem";
    strcat(s1 , s2);
    printf("%s\n" , s1 , s2 );
    strncat(s1, s2, 5);
    printf("%s" , s2 );

        return 0;
}
