#include <iostream>
#include <algorithm>
int main()
{
using namespace std;
int num;
cout<<"Enter a number: "<<endl;
cin>>num;
int m1=num,m2=num;
while(num!=-99)
{
cout<<"Enter a number: "<<endl;
cin>>num;
if(num==-99)
break;
m1=max(m1,num);
m2=min(m2,num);
}
if(num==-99)
{cout<<"Max number: "<<m1<<endl<<"Min number: "<<m2<<endl<<"Program ended.";
return 0;
}
else
cout<<"Max number: "<<m1<<" Min number: "<<m2;
return 0;
}