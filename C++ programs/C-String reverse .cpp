#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
void rev(char *str)
{
reverse(str,str+strlen(str));
cout<<"Reversed string: " <<str;//since it is a pointer to char thing 
}
int main()
{
cout<<"Enter a word or sentence"<<endl;
char c[10000];
cin.getline(c,10000);//getline does not read characters out of the length limit and sends it to buffer memory
rev(c);
return 0; 
}