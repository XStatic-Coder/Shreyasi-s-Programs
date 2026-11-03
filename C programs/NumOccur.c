#include <stdio.h>
int main()
{
int a[10];
for(int i=0;i<10;i++)
{
printf("Enter a number at index %d\n",i);
scanf("%d",&a[i]); 
}
printf("Enter a number whose occurence is to be found in the array\n");
int x;
scanf("%d",&x);
int count=0;
for(int i=0;i<10;i++)
{
if(a[i]==x)
count++;
}
if(count==0)
printf("The number is not there in the array\n");
else
printf("Occurence of %d is %d times",x,count);
return 0;
}