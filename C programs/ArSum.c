#include <stdio.h>
int main()
{
int a[10],sum=0;
for(int i=0;i<10;i++)
{
printf("Enter a number at index %d\n",i);
scanf("%d",&a[i]); 
if(a[i]%2==0)
sum+=a[i];
}
printf("Sum of all even array elements: %d",sum);
return 0;
}