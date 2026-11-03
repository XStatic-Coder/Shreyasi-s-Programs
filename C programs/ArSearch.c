#include <stdio.h>
int main()
{
int a[10];
for(int i=0;i<10;i++)
{
printf("Enter a number at index %d\n",i);
scanf("%d",&a[i]); 
}
printf("Enter a number to be searched\n");
int x;
scanf("%d",&x);
int flag=0;
for(int i=0;i<10;i++)
{
if(a[i]==x)
{
printf("Element found at %d position",i+1);
flag=1;
break;
}
}
if(flag==0)
printf("Element not found in the array");
return 0;
}