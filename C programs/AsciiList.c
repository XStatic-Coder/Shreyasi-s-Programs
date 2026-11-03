#include <stdio.h>
int main()
{
printf("ASCII character list:-\n");
for(int i=0;i<=127;i++)
printf("%d. %d: %c\n",i+1,i,i);
return 0;
}