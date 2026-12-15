#include<stdio.h>
int main()
{
    int a[2],sum;

    printf("Enter two numbers\n");
    scanf("%d%d",&a[0],&a[1]);

    sum=a[0]+a[1];

    printf("Sum=%d",sum);

    return 0;
}
