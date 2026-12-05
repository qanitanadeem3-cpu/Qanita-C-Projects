#include <stdio.h>
#include <string.h>
int main()
{   
    char str1[100] , str2[100] ;
   printf("enter 1st string = ");
   //scanf("%s" , str1);
   gets(str1);
   printf("enter 2nd string = ");
   //scanf("%s", str2);
   gets(str2);
   int result = strcmp(str1 , str2);
   if (result == 0 )
   {
    printf("Both are equal");
   }
    else if(result > 0)
    printf("first string is greater ");
    else
        printf("Second string is greater");   
    return 0;
}
