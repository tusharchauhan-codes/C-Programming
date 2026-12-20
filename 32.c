//  WAP IN C TO CALCULATE FACTORIAL OF N USING FUNCTION

#include<stdio.h>
int factorial(int n)
{
    int i,factorial =1;
    for(i = 1; i <= n; i++)
    {
        factorial = factorial * i;
    }
    return factorial;
}
int main()
{
int n;
printf("enter a number");
scanf("%d",&n);
printf("factorial is %d",factorial(n));
return 0;
}