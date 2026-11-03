#include <iostream>
#include <algorithm>
int main()
{
using namespace std;
string name[]={"Mild" ,"Medium","Sweet","Hot","Zesty"};
cout<<"Enter the amount of salsa jars sold for mild,medium,sweet,hot,zesty respectively."<<endl;
int amt[5];
for(int i=0;i<5;i++)
cin>>amt[i];
/*bool valid=false;
while(valid==false)
{
if(amt[0]<0)
{
cout<<"Amt of salsa mild sold cannot be negetive"<<endl;
cin>>amt[0];
}
else if(amt[1]<0)
{
cout<<"Amt of salsa medium sold cannot be negetive"<<endl;
cin>>amt[1];
}
else if(amt[2]<0)
{
cout<<"Amt of salsa sweet sold cannot be negetive"<<endl;
cin>>amt[2];
}
else if(amt[3]<0)
{
cout<<"Amt of salsa hot sold cannot be negetive"<<endl;
cin>>amt[3];
}
else if(amt[4]<0)
{
cout<<"Amt of salsa zesty sold cannot be negetive"<<endl;
cin>>amt[4];
}
else
valid=true;
}*/
for(int i=0;i<5;i++)
{
while(amt[i]<0)
{
cout<<"Quantity of " <<name[i]<<" jars cannot be negative" ;
cin>>amt[i];
}
}
cout<<"Displaying salsa types:"<<endl;
for(int i=0;i<5;i++)
cout<<name[i]<<": " <<amt[i]<<endl;
for(int i=0;i<4;i++)//cindition n-1 because after n-1 iterations, the first digit is only the smalles so there is not need to run the loop again
{
for(int j=0;j<4-i;j++)//conditon n-i-1 because after an iteration the last one is the biggest one so next time it is not compared again and that is why it is -i. it is -1 because of the above reason.
{
if(amt[j]>amt[j+1])
{
swap(amt[j],amt[j+1]);
swap(name[j],name[j+1]);
}
}
}
cout<<"Lowest salsa sales: "<<name[0]<<" ("<<amt[0]<<")\n"<<"Highest salsa sales: "<<name[4]<<" ("<<amt[4]<<")"<<endl;
return 0;
}