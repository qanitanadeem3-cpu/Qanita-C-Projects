#include <stdio.h>
#include <string.h>
int main()
{ 
    char str[5][50];
    char smallest[50] ,largest[50];
    int i;
    for ( i = 0; i < 5; i++)
    {
       printf("Enter the string = ");
       scanf("%s" , str[i]);
    }
    strcpy(smallest , str[0]);
    strcpy(largest , str[0]);
    for ( i = 1; i < 5; i++)
    {
       if (strcmp(str[i] , smallest) < 0)
       {
        strcpy(smallest , str[i]);
       }
       if (strcmp(str[i] , largest) > 0)
       {
        strcpy(largest , str[i]);
       }
    }
    printf("Smallest string = %s\n" , smallest);
    printf("largest string = %s" , largest);
  
    return 0;
}
 