//  wap in c to print swap to number USING FUNCTION

#include<stdio.h>
void swap(int a,int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}
int main()
{
    int a,b;
    printf("enter two number a and b");
    scanf("%d %d",&a ,&b);
    printf("after swapping a = %d b = %d",a,b);
    return 0;
}