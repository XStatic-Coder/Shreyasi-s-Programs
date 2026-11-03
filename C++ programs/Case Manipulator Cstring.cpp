#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;
char *lower(char *str)
{
char *tmp=str;
while(*tmp!='\0')
{
*tmp=tolower(*tmp);
tmp++;
}
return str;
}
char *upper(char *str)
{
char *tmp=str;
while(*tmp!='\0')
{
*tmp=toupper(*tmp);
tmp++;
}
return str;
}
char *reverse(char *str)
{
char *tmp=str;
while(*tmp!='\0')
{
if(islower(*tmp))
*tmp=toupper(*tmp);
else 
*tmp=tolower(*tmp);
tmp++;
}
return str;
}
int main()
{
cout<<"Enter a sentence"<<endl;
char s[1000];
cin.getline(s,1000);
cout<<"Reversed sentence: "<<reverse(s)<<"\nSentence in lowercase: "<<lower(s)<<endl<<"\nSentence in uppercase: "<<upper(s)<<endl;
return 0;
}