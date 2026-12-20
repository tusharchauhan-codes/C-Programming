// WAP IN C NUMBER IS DIVISIBLE BY 5 AND 11

#include<stdio.h>
int main()
{
    int number;
    printf("enter a number");
    scanf("%d",&number);
    if(number %5 == 0 && number %11 == 0)
    printf("number is divisible by 5 and 11");
    else
    printf("number is not divisible");
    return 0;
}