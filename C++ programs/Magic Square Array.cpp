#include <iostream>
int main()
{
using namespace std;
int ar[3][3];
cout<<"Enter the elements from 1-9 in the square array: "<<endl;
for(int i=0;i<3;i++)
{
for(int j=0;j<3;j++)
cin>>ar[i][j];
}
for(int i=0;i<3;i++)
{
for(int j=0;j<3;j++)
{
while(ar[i][j]<1||ar[i][j]>9)
{cout<<"Number should be from 1-9. Enter again."<<endl;
cin>>ar[i][j];}
}
}
int sumr=0,sumc=0,sumd1=0,sumd2=0;
for(int i=0;i<3&&flag==0;i++)
{
sumr+=ar[i][0]+ar[i][1]+ar[i][2];
sumc+=ar[0][i]+ar[1][i]+ar[2][i];
if(sumr!=15 || sumc!=15)
{cout<<"It is not a Lo Shu Magic Square"<<endl;
return 0;}
else
{sumr=0;sumc=0;}
}
for(int i=0;i<3;i++)
{
sumd1+=ar[i][i];
sumd2+=ar[i][2-i];//basically generally it is ar[i][n-i]
}
if(sumd1!=15 || sumd2!=15)
{
cout<<"It is not a Lo Shu Magic Square"<<endl;
return 0;}
if(flag==0)
cout<<"It is a Lo Shu Magic Square"<<endl;
return 0;
}
