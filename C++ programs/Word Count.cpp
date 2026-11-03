#include <iostream>
#include <cstring>
using namespace std;
int count(char *ptr)
{
int c=1;
for(int i=0;i<strlen(ptr);i++)
{
if(*(ptr+i)==' ')
c++;
}
return c;
}
int main()
{
cout<<"Enter a sentence."<<endl;
char str[10000];
//cin>>str; It will not work here.
cin.getline(str,10000);
cout<<"The number of words in the sentence is "<<count(str)<<endl;
return 0;
}