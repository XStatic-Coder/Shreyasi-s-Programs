#include <stdio.h>
int main()
{
for(int i=1;i<=5;i++)
{
for(int j=1;j<=5;j++)
{
if(i==j||i+j==6)
printf("&\t");
else
printf("\t");
}
printf("\n");
}
return 0;
}
