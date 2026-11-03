#include <iostream>
int main()
{
using namespace std;
long long emno;
double gp,st,ft,fica;
cout<<"Enter employee number."<<endl;
cin>>emno;
if(emno<0)
{
cout<<"Negetive Employee number entered. Please enter again."<<endl;
cin>>emno;
}
while(emno!=0)
{
bool valid=false;
while(valid==false)
{
cout<<"Enter gross pay,state tax,federal tax and FICA withholdings respectively"<<endl;
cin>>gp>>st>>ft>>fica;
if(gp<0||st<0||ft<0||fica<0)
{
cout<<"Negetive value(s) entered. Please enter again."<<endl;
cin>>gp>>st>>ft>>fica;
}
else if(gp<fica||gp<ft||gp<st)
{
cout<<"Individual tax(es) cannot be greater than gross pay"<<endl;
cin>>st>>ft>>fica;
}
else if(gp<st+ft+fica)
{
cout<<"Total tax cannot be greater than gross pay"<<endl;
cin>>st>>ft>>fica;
}
else
valid=true;
}
cout<<"Employee number: "<<emno<<endl<<"Gross Pay: Rs."<<gp<<endl<<"State Tax: Rs."<<st<<endl<<"Federal Tax: Rs."<<ft<<endl<<"FICA withholdings: Rs."<<fica<<endl<<"Net Pay: Rs."<<gp-st-ft-fica<<endl;
cout<<"Enter employee number."<<endl;
cin>>emno;
if(emno<0)
{
cout<<"Negetive Employee number entered. Please enter again."<<endl;
cin>>emno;
}
}
return 0;
}