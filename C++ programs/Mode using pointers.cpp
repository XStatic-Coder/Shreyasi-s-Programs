#include <iostream>
using namespace std;
int mode(int *ele,int n)
{
int count=0,m=0,element=*ele,onestr=0;
for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
if(*(ele+i)==*(ele+j))
count++;
}
if(count==1)
onestr++;
if(count>m)
{m=count;element=*(ele+i);}
count=0;
}
if(onestr==n)
return -1;
else
return element;
}
int main()
{
cout<<"Enter the number of elements:"<<endl;
int n;
cin>>n;
int *p=new int[n];
cout<<"Enter the elements"<<endl;
for(int i=0;i<n;i++)
cin>>*(p+i);
int chk=mode(p,n);
delete [] p;
if(chk==-1)
cout<<"The array has no mode because all the numbers are entered only once."<<endl;
else
cout<<"Mode: "<<chk<<endl;
return 0;
}