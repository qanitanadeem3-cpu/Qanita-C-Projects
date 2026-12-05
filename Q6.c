#include <stdio.h>
#include <string.h>
int main()
{ 
    char s1[100] , s2[100] ;
    int  n;
    printf("Enter the string one = ");
    scanf("%s" , s1);
    printf("Enter string two = ");
    scanf("%s" , s2);
    printf("Enter the string n number you want to calculate = ");
    scanf("%d" , &n);
    int result = strncmp(s1 , s2, n);
    if (result == 0)
    {
        printf("First n character are equal");
    }
    else if(result < 0)
    {
        printf("First string is smaller\n ");
        printf("Second string is greater");
    }
    else 
    {
        printf("First string is greater\n");
        printf("second string is smaller");
    }
     return 0;
}
 