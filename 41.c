//  wap in c to print find  maximum of  a  two number USING FUNCTION 
#include <stdio.h>
void maximum(int a,int b)
{
    if(a>b)
    return a;
    else 
    return b;
}
int main()
{
    int a,b;
    printf("enter a number a and b");
    scanf("%d %d",&a ,&b);
    printf("maximum number is %d",a > b);
    return 0;
}