#include <stdio.h>
int main()
{
printf("Traffic light simulator.\nR/r for stop,G/g for go and Y/y for caution respectively\n");
char ch;
scanf("%c",&ch);
switch(ch)
{
case 'R':
case 'r':
printf("Stop");
break;
case 'G':
case 'g':
printf("Go");
break;
case 'Y':
case 'y':
printf("Caution");
break;
default:
printf("Invalid choice");
}
return 0;
}