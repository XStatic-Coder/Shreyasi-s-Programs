#include <stdio.h>
int main()
{
printf("Enter y/Y for yes and n/N for no\n");
char ch;
scanf("%c" ,&ch);
switch(ch)
{
case 'y':
case 'Y':
printf("Yes");
break;
case 'n':
case 'N':
printf("No");
break;
default:
printf("Invalid input");
}
return 0;
}