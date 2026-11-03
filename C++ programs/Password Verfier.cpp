#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
cout<<"Enter the password"<<endl;
string s;
int upper=0,lower=0,flag=0,l,dig=0;
getline(cin,s);
l=s.length();
for(int i=0;i<l;i++)
{
if(isupper(s[i]))
upper++;
else if(islower(s[i]))
lower++;
else if(isdigit(s[i]))
dig++;
}
if(l<6)
flag=1;
else if(upper<1||lower<1)
flag=1;
else if(dig<1)
flag=1;
else
{cout<<"The inputted password is valid." <<endl;
return 0;}

cout<<"The inputted password does not meet the required specifications." <<endl;
return 0;
}