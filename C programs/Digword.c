//printing words of each digit of a number
#include <stdio.h>
#include <math.h>
int main()
{
printf("Enter a number\n");
int n;
scanf("%d",&n);
int c=n;
int count=0;
while(c>0)
{
count++;
c/=10;
}
while(count>0)
{
int r=n/(int)pow(10,count-1);
//n/=10; this is invalid as you were deleting the digits at the end
n%=(int)pow(10,count-1);//these remove the digits at the front as we want it to
switch(r)
{
case 0:
printf("zero ");
break;
case 1:
printf("one ");
break;
case 2:
printf("two ");
break;
case 3:
printf("three ");
break;
case 4:
printf("four ");
break;
case 5:
printf("five ");
break;
case 6:
printf("six ");
break;
case 7:
printf("seven ");
break;
case 8:
printf("eight ");
break;
case 9:
printf("nine ");
break;
default:
}
count--;
}
return 0;
}