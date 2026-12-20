// WAP IN C TO PRINT TO CALCULATE SIMPLE INTEREST

#include <stdio.h>
int main()
{
    float p , r , t , si;
    printf("enter principle , rate , time");
    scanf("%f %f %f",&p , &r , &t);
    si = (p * r * t)/100;
    printf("simple interest is %f",si);
    return 0; 
}