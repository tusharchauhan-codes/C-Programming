// WAP IN C TO PRINT SUBTRACTION, ADDITION, MULTIPLICATION, DIVISION, REMAINDER 

#include <stdio.h>
int main()
{
    int a, b;
    printf("enter two number");
    scanf("%d %d",&a, &b);
     
    printf("addition is %d/n",a+b);
    printf("subtraction is %d/n",a-b);
    printf("multiplication is %d/n",a*b);
    printf("divisior is %d/n",a/b);
    printf("remainder is %d/n",a%b);
    return 0;
}