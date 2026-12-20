// WAP IN C TO PRINT AND CONVERT CELSIUS INTO FARENHEIT

#include <stdio.h>
int main()
{
    float C,F;
    printf("enter temprature in celsius");
    scanf("%d",&C);
    F = (C * 9/5)+32;
    printf("farenheit is %f",F);
    return 0;
}