#include <stdio.h>
int main()
{
printf("Enter the three sides of a triangle\n");
double a,b,c;
scanf("%lf %lf %lf" ,&a,&b,&c);
if(a==b&&b==c)
printf("It is an equilateral triangle\n");
else if(a==b||a==c||b==c)
printf("It is an isosceles triangle\n");
else
printf("It is an scalene triangle\n");
return 0;
}