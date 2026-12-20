// wap in c to print multiplication table

#include<stdio.h>
int main()
{
    int n,i;
    printf("enter a number");
    scanf("%d",&n);
    for(i = 1; i <= 10; i++)
    {
        printf("%d * %d is %d\n ",n * i );
    }
    return 0;
}