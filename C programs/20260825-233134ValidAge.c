#include <stdio.h>
int main()
{
printf("Enter your age\n");
int age;
scanf("%d",&age);
if(age>100)
printf("Age is not valid as it is greater than 100\n" );
else if(age<0)
printf("Age is not valid as it cannot be negetive.\n");
else if(age==0)
printf("Age is not valid as it cannot be zero.\n");
else
printf("Age is valid.\n");
return 0; 
}