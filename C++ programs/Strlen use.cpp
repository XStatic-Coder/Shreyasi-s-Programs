#include <iostream>
#include <cstring>
using namespace std;
int len(char *ar)
{
return strlen(ar);
}
int main()
{
char str[1000];
cout<<"Enter a word or sentence" <<endl;
cin.getline(str,1000);//the biggest limitation of c-string is that you need the specify the max limit inside the program but this is not true for string(getline(cin,variable)) where there can be unlimited characters.
int l=len(str);
cout<<"The length of the word or sentence is " <<l;
return 0;
}
