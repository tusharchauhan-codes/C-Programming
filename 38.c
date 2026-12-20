//  wap in c to print add two number USING FUNCTION
#include<stdio.h>
void add(int a , int b)
{
    return a + b;
}
int main()
{
    int a,b;
    printf("enter a number a & b");
    scanf("%d %d",&a ,&b);
    printf("sum is %d ",a+b);
    return 0;
}