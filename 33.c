// WAP IN C TO PINT AREA OF SQUARE , CIRCLE , RECTANGLE USING FUNCTION

#include<stdio.h>
void square(float a)
{
    printf("area of square is %f\n",a * a);
}
void circle(float r)
{
    printf("area of circle is %f\n",3.14 * r * r);
}
void rectangle(float l,float b)
{
    printf("area of rectangle is %f\n",l *b);
}
int main()
{
float a,r,l,b;
    printf("enter side of square");
    scanf("%f",&a);
    printf("enter radius of circle");
    scanf("%f",&r);
    printf("enter length and breadth of rectangle");
    scanf("%f %f",&l , &b);
    square(a);
    circle(r);
    rectangle(l,b);
}