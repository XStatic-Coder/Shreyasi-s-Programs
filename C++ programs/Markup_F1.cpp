#include <iostream>
using namespace std;
double calculateRetail(double whole,double per)
{
bool valid=false;
while(valid==false)
{
if(whole<0)
{
cout<<"Wholesale cost cannot be negative. Enter again."<<endl;
cin>>whole;
}
else if(per<0)
{
cout<<"Markup percentage cannot be less than zero. Enter again."<<endl;
cin>>per;
}
else
valid=true;
}
whole=whole+per/100*whole;
return whole;
}
int main()
{
double w,p;
cout<<"Enter wholesale cost and its markup percentage respectively."<<endl;
cin>>w>>p;
cout<<"Retail price: Rs."<<calculateRetail(w,p);
return 0;
}