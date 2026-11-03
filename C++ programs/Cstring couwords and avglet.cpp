#include <iostream>
#include <cstring>
using namespace std;
int count(char *ptr)
{
int word=1;
for(int i=0;i<strlen(ptr);i++)
{
if(*(ptr+i)==' ')
word++;
}
return word;
}
double avg(char *ptr)
{
double letter=0;
for(int i=0;i<strlen(ptr);i++)
{
if(isalpha(*(ptr+i)))
letter++;
}
letter/=count(ptr);
return letter;
}
int main()
{
cout<<"Enter a sentence."<<endl;
char str[10000];
//cin>>str; It will not work here.
cin.getline(str,10000);
cout<<"The number of words in the sentence is "<<count(str)<<endl<<"Average count of letters in each word is "<<avg(str);
return 0;
}