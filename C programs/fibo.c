#include <stdio.h>
int main()
{
int n1=0,n2=1,sum=0,n;
printf("Enter the number of terms in the fibonacci series\n");
scanf("%d",&n);
printf("Fibonacci series:- %d %d ",n1,n2);
for(int i=1;i<=n-2;i++)
{
sum=n1+n2;
n1=n2;
n2=sum;
printf("%d ",sum);
}
return 0;
}