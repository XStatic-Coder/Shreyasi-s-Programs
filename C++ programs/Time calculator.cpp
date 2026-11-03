//time calculator
#include <iostream>
int main()
{
using namespace std;
cout<<"Enter the number of seconds: ";
long long s;
cin>>s;
if(s<0)
{
cout<<"Invalid input. Seconds cannot be negetive.";
return 0;
}
int d=0,h=0,m=0;
d=s/86400;
s=s%86400;
h=s/3600;
s%=3600;
m=s/60;
s%=60;
cout<<"Time: "<<d<<"days "<<h<<"hours "<<m<<"minutes "<<s<<"seconds";
return 0;
}