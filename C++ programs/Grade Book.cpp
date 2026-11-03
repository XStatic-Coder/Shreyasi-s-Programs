#include <iostream>
int main()
{
using namespace std;
cout<<"Enter the names of 5 students"<<endl;
string n[5];
for(int i=0;i<5;i++)
cin>>n[i];
double ar[5][4];//we needed a 2D array instead of 5 different arrays in this case.
for(int i=0;i<5;i++)
{
cout<<"Enter the marks of 4 exams of "<<n[i]<<endl;
for(int j=0;j<4;j++)
{cin>>ar[i][j];
if(ar[i][j]<0 || ar[i][j]>100)
{cout<<"Marks cannot be negetive or more than 100. Enter again."<<endl;
cin>>ar[i][j];}
}}
double avg=0;
char l;
for(int i=0;i<5;i++)
{
for(int j=0;j<4;j++)
avg+=ar[i][j];
avg/=4;
if(avg>90 && avg<=100)
l='A';
else if(avg>80 && avg<=90)
l='B';
else if(avg>70 && avg<=80)
l='C';
else if(avg>60 && avg<=70)
l='D';
else if(avg>50 && avg<=60)
l='E';
cout<<n[i]<<"'s average score: "<<avg<<endl<<" Letter grade: "<<l<<endl;
avg=0;
l='\0';//null character. it is close to nothing in a character
}
return 0;
}