// wap in c to convert celsious into farenheit USING FUNCTION

#include<stdio.h>
float convert(float c)
{
    return(9.0/5.0)*c+32;
}
int main()
{
    float c,f;
    printf("enter celsius");
    scanf("%f",&c);

    f = convert(c);
    printf("farenhet is %f\n",f);
    return 0;
}