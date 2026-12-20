//  wap in c to print find  cube of a number USING FUNCTION

#include<stdio.h>
void cube(float n)
{
    return n*n*n;
}
float main()
{
    float n;
    printf("enter a number",n);
    scanf("%f",&n);
    printf("cube is %f",n*n*n);
    return 0;
}