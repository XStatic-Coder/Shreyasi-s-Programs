#include <stdio.h>
int main()
{
printf("Enter a number\n");
int num;
scanf("%d",&num);
int n=num;
int fact=1;
int sum=0;
while(n>0)
{
int r=n%10;
n/=10;
for(int i=1;i<=r;i++)
fact*=i;
sum+=fact;
fact=1;
}
if(num==sum)
printf("Strong number");
else
printf("Not a strong number");
return 0;
}