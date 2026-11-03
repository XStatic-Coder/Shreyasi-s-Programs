#include <iostream>
#include <algorithm>
int main()
{
using namespace std;
cout<<"Enter the food eaten per day(Mon-Sun) for 3 monkeys respectively"<<endl;
double ar[3][7];
for(int i=0;i<3;i++)
{
for(int j=0;j<7;j++)
cin>>ar[i][j];
}
string str[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
for(int i=0;i<3;i++)
{
for(int j=0;j<7;j++)
{
while(ar[i][j]<0)
{
cout<<"Food eaten for monkey"<<(i+1)<<" on "<<str[j]<<"cannot be negetive.Enter again." <<endl;
cin>>ar[i][j];
}
}
}
cout<<"Displaying their daily food intakes"<<endl;
for(int i=0;i<3;i++)
{
cout<<"Monkey "<<(i+1)<<endl;
for(int j=0;j<7;j++)
cout<<str[j]<<": " <<ar[i][j]<<endl;
}
double avg=0;
for(int i=0;i<3;i++)
{
for(int j=0;j<6;j++)
{
for(int k=0;k<6-j;k++)
{
if(ar[i][k]>ar[i][k+1])
swap(ar[i][k],ar[i][k+1]);
}}}
cout<<"Average food intake:-"<<endl;
for(int i=0;i<3;i++)
{
cout<<" Monkey "<<(i+1)<<endl;
for(int j=0;j<7;j++)
{
avg+=ar[i][j];
}
cout<<avg/7<<endl;
avg=0;
}
for(int i=0;i<3;i++)
cout<<"Largest food intake for monkey "<<(i+1)<<": "<<ar[i][6]<<endl<<"Smallest food intake for monkey "<<(i+1)<<": "<<ar[i][0]<<endl;
return 0;
}