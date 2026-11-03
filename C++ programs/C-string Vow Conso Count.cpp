#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;
int vowcount(char *ptr,char *vow)
{
int v=0;
for(int i=0;i<strlen(ptr);i++)
{
for(int j=0;j<strlen(vow);j++)
{
if(*(ptr+i)==*(vow+j))
v++;
}
}
return v;
}
int concount(char *ptr,char *v)
{
int c=0;
bool isvow=false;
for(int i=0;i<strlen(ptr);i++)
{
for(int j=0;j<strlen(v);j++)
{
if(isalpha(*(ptr+i)) && *(ptr+i)==*(v+j))
{isvow=true;
break;}
}
if(isalpha(*(ptr+i))&&isvow==false)
c++;
isvow=false;
}
return c;
}
int main()
{
char s[100000];
char vow[]="aeiou" ;
cout<<"Enter a sentence"<<endl;
cin.getline(s,100000);
for(int i = 0; i < strlen(s); i++)
    s[i] = tolower(s[i]);
cout<<"Number of vowels: " <<vowcount(s,vow)<<endl<<"Number of consonant: "<<concount(s,vow)<<endl;
return 0;
}