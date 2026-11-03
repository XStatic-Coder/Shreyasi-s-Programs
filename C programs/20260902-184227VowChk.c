#include <stdio.h>
int main()
{
printf("Enter a character in lowercase\n");
char ch;
scanf("%c",&ch);
int x=(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')?1:(ch>=97&&ch<=122)?2:3;
switch(x)
{
case 1:
printf("%c is a vowel",ch);
break;
case 2:
printf("%c is a consonant",ch);
break;
case 3:
printf("%c is a special character",ch);
break;
default:
printf("Invalid input"); 
}
return 0;
}