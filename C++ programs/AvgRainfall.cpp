#include <iostream>
int main()
{
using namespace std;
bool valid=false;
int yr;
while(valid==false)
{
cout<<"Enter the number of years in whole numbers"<<endl;
cin>>yr;
if(yr<1)
cout<<"Number of years cannot be less than 1. Enter again."<<endl;
else 
valid=true;
}
double mrain,train=0;//initialise it to 0 so that mrain does not get added to a garbage values.
string ar[]={"January" ,"February" ,"March" ,"April" ,"May" ,"June" ,"July" ,"August" ,"September" ,"October" ,"November" ,"December" };
for(int i=1;i<=yr;i++)
{
for(int j=1;j<=12;j++)
{
valid=false;
while(valid==false)
{
cout<<"Enter monthly rainfall in inches for "<<ar[j-1]<<endl;
cin>>mrain;
if(mrain<0)
cout<<"Monthly rainfall cannot be negetive. Enter again."<<endl;
else
valid=true;
}
train+=mrain;
}
}
cout<<"Number of months: "<<yr*12<<endl<<"Total inches of rainfall: "<<train<<"inches"<<endl<<"Average monthly rainfall for the entire period: "<<train/(yr*12)<<"inches";
return 0;
}