#include <stdio.h>
int main()
{
printf("Enter a character\n" );
char ch;
scanf("%c",&ch);
int x=(ch>='A'&&ch<='Z'||ch>='a'&&ch<='z')?1:(ch>='0'&&ch<='9')?2:3;
switch(x)
{
case 1:
printf("%c is a character",ch);
break;
case 2:
printf("%c is a digit",ch);
break;
case 3:
printf("%c is a special character",ch);
break;
default:
printf("Invalid input");
}
return 0;
}