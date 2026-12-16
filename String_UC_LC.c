#include<stdio.h>
#include<string.h>

int main()
{
    char str1[50],str2[50];

    printf("Enter the string in lower case letters\n");
    scanf("%s",str1);

    printf("The string in Upper case letter is: %s\n",strupr(str1));

    printf("Enter the string in Upper case letters\n");
    scanf("%s",str2);

    printf("The string in Lower case letter is: %s\n",strlwr(str2));

    return 0;
}
