#include <stdio.h>
int main()
{
printf("Enter an alphabet\n" );
char ch;
scanf("%c",&ch);
int x=(ch>='A'&&ch<='Z')?1:(ch>='a'&&ch<='z')?2:0;
switch(x)
{
case 1:
printf("Converted character: %c",ch+32);
break;
case 2:
printf("Converted character: %c",ch-32);
break;
default:
printf("Invalid input");
}
return 0;
}