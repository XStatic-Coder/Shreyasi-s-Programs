#include <iostream>
int main()
{
using namespace std;
double rate,bal,dep,with;
int m;//no. of months
cout<<"Enter annual interest rate(in percentage),starting balance and the number of months passed since the account was started respectively."<<endl;
cin>>rate>>bal>>m;
bool valid=false;
while(valid==false)
{
if(bal<0)
{cout<<"Balance cannot be negetive. The account has been closed."<<endl;
return 0;}
else if(rate<1)
{cout<<"Annual rate cannot be less than 1. Enter again."<<endl;
cin>>rate;}
else if(m<1||m>12)
{cout<<"Number of months cannot be outside 1-12. Enter again."<<endl;
cin>>m;}
else 
valid=true;
}
double mrate=rate/12;
for(int i=1;i<=m;i++)
{
valid=false;
while(valid==false)
{
cout<<"Enter the deposit and withdrawal done in month "<<i<<endl;
cin>>dep>>with;
if(dep<0)
{
cout<<"Monthly deposit cannot be negetive. Enter again."<<endl;
cin>>dep;
}
else if(with<0)
{
cout<<"Withdrawal amount cannot be less than 0. Enter again."<<endl;
cin >> with;
}
else
valid=true;
}
bal=bal+dep-with;
if(bal<0)
{
cout<<"Balance cannot be negetive. The account has been closed."<<endl;
return 0;
}
bal+=bal*(mrate/100);
}
cout<<"Total Balance: Rs."<<bal<<endl;
return 0;
}