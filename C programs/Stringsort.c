#include <stdio.h>
#include <string.h>
int main()
{
printf("Enter the number of strings in an array\n");
int n;
scanf("%d",&n);
char names[n][30];
for(int i=0;i<n;i++)//array creation done
{
printf("Enter the %dth string\n",i);
scanf(" %[^\n]",names[i]);//using scanset
/*Adding a single blank space inside the quotes right before the % acts as a special command to scanf.
A space in a scanf format string means: "Before you do anything else, consume and throw away any leading 
whitespace characters (spaces, tabs, and newlines) currently sitting on the conveyor belt."

When you use  " %[^\n]", scanf looks at the belt, sees the leftover \n, throws it in the trash, and then pauses
 to wait for you to type your actual string.*/
}
//bubble sort
for(int i=0;i<n-1;i++)
{
for(int j=0;j<n-i-1;j++)
{
if(strcmp(names[j],names[j+1])>0)
{
char tmp[30];//empty temporary variable created
strcpy(tmp,names[i]);
strcpy(names[j],names[j+1]);
strcpy(names[j+1],tmp);
}
}
}
printf("The strings in alphabetical order are:-\n");
for(int i=0;i<n;i++)
printf("%s",names[i]);
return 0;
}