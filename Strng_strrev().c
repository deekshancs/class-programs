#include<stdio.h>
#include<string.h>

int main()
{
    char str1[30];

    printf("Enter String1\n");
    scanf("%s",str1);

    strrev(str1);

    printf("The Reversed string =%s\n",str1);

    return 0;
}
