// WAP IN C TO PRINT NUMBER IS POSITIVE NEGATIVE OR ZERO

#include<stdio.h>
int main()
{
    int num;
    printf("enter number");
    scanf("%d",num);
    if(num < 0)
    {
        printf("negative");
    }
    else if(num > 0)
    {
        printf("positive");
    }
    else
    {
        printf("zero");
    }
    return 0;
}