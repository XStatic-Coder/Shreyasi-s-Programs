#include <iostream>
using namespace std;
double profit(double ns,double pp,double pc,double sp, double sc)
{
double p=((ns*sp)-sc)-((ns*pp)+pc);
return p;
}
int main()
{
double ns,pp,pc,sp,sc;int n; string s;
cout << "Enter the number of stock sales" << endl;
cin>>n;
double p=0, profitst;
while(n>0)
{
cout<<"Enter the name of stock, number of shares, the purchase price per share, the purchase commission paid, the sale price per share, and the sale commission paid: "<<endl;
cin>>s>>ns>>pp>>pc>>sp>>sc;
 profitst=profit(ns,pp,pc,sp,sc);
p+=profitst;
cout<<s<<":-"<<endl;
if(profitst<0)
cout<<"Loss: Rs."<<-profitst<<endl;
else
cout<<"Profit: Rs."<<profitst<<endl;
n--;
}
cout<<"Total: Rs."<<p;
return 0;
}
