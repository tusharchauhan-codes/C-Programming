//  wap in c to calculate the percentage of science, math , sanskrit USING FUNCTION

#include<stdio.h>
float percentage(float s,float m,float sans)
{
    return(s+m+sans)/3;
}
int main()
{
    float s,m,sans,per;
    printf("enter marks of science",s);
    scanf("%f",&s);
    printf("enter marks of math",m);
    scanf("%f",&m);
    printf("enter marks of sanskrit",sans);
    scanf("%f",&sans);

    per =percentage(s,m,sans);
    printf("percentage is %f",per);
    scanf("%f",&per);
    return 0;
}