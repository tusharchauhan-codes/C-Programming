// WAP IN C TO PRINT TO CALCULATE SQUARE USING LIBRARY FUNCTION USING FUNCTION

#include<stdio.h>
#include<math.h>
int main()
{
    double n,square;
    printf("enter a number");
    scanf("%d",&n);
    
    square = pow(n,2);
    printf("square is %lf",&square);
    return 0;
}