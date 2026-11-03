#include <stdio.h>
int main()
{
printf("Enter the number of terms in the fibonacci series\n");
int n,i=1,a=0,b=1,c;
scanf("%d",&n);
printf("The fibonacci series is:-\n");
while(i<=n)
{
printf("%d\t",a);
c=a+b;
a=b;
b=c;
i++;
}
return 0;
}