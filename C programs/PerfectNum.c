#include <stdio.h>
int main()
{
int sum=0;
printf("Perfect nos. from 1-500 are: ");
for(int j=1;j<=500;j++)
{
for(int i=1;i<j;i++)
{
if(j%i==0)
sum+=i;
}
if(sum==j)
printf("%d ",j);
sum=0;
}
return 0;
}