// WAP IN C TO PRINT TO CALCULATE TOTAL 5 SUBJECT MARKS AND PERCENTAGE

#include <stdio.h>
int main()
{
    float a,b,c,d,e,total,percentage;
    printf("enter five subject marks");
    scanf("%f %f %f %f %f",&a ,&b ,&c ,&d ,&e);
    total = a+b+c+d+e;
    percentage = (total*100)/500;
    printf("total is %f",total);
    printf("percentage is %f",percentage);
    return 0;
}