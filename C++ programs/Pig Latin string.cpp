#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
string s;
cout<<"Enter a sentence"<<endl;
getline(cin,s);
s[0]=tolower(s[0]);
char ch;
string word="";
string str="";
for(int i=0;i<s.length();i++)
{
if(s.at(i)==' ')
{
str+=word.substr(1,word.length()-1)+word[0]+"ay " ;
word="";
}
else
word+=s[i];
}
str+=word.substr(1,word.length()-1)+word[0]+"ay";
cout<<"The string in pig latin is: "<<str<<endl;
return 0;
}