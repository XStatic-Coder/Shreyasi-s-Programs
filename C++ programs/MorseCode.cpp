#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
cout<<"Enter a string"<<endl;
string s;
string str="";
getline(cin,s);
for(int i=0;i<s.length();i++)
s[i]=toupper(s[i]);
string morseletter[26]={".-","-...","-.-.","-..",".","..-.","--." ,"....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
string morsenum[10]={"-----",".----","..---","...--","....-",".....","-....","--...","---..","----."};
for(int i=0;i<s.length();i++)
{
if(isalpha(s[i]))
{
for(int k=0;k<26;k++)
{
if(s[i]==char(65+k))
str+=morseletter[k];
}
}
else if(isdigit(s[i]))
{
for(int l=0;l<10;l++)
{
if(s[i]==char(l))
str+=morsenum[l];
}
}
else if(s[i]==',')
str+="--..--";
else if(s[i]=='.')
str+=".-.-.-" ;
else if(s[i]=='?')
str+="..--..";
str+=' ';
}
cout<<"The string in morse code: "<<str<<endl;
return 0;
}