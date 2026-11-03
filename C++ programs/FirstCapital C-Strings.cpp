#include <iostream>
#include <cstring>
using namespace std;
void firstCap(char *ptr)
{
cout<<"The revised sentence is: ";
*ptr=toupper(*ptr);
for(int i=0;i<strlen(ptr);i++)
{
if(isspace(*(ptr+i)))
{
cout<<*(ptr+i);
if(isalpha(*(ptr+i+1)))
*(ptr+i+1)=toupper(*(ptr+i+1));
}
else
cout<<*(ptr+i);
}
cout<<endl;
}
int main()
{
char s[100000];
cout<<"Enter a sentence"<<endl;
cin.getline(s,100000);
firstCap(s);
return 0;
}