#include <iostream>
//#include <iterator>// has functions called size()- gives the size of array,strings,vectors etc.;begin()- gives the first index of the variable; end() gives the last index of the variable.
//use this when you require the above functions and the array is not a range based one
int main()
{
using namespace std;
int y,m;
cout<<"Enter the desired month and year respectively. Month be chosen from 1-12."<<endl;
cin>>m>>y;
if(y<0|| m<=0||m>12)
{
cout<<"Invalid input.";
return 0;
}
int flag=0;
if(y%400==0 || y%100!=0&&y%4==0)
flag=1;
if(m==2)
{
if(flag==1)
cout<<29;
else
cout<<28;
return 0;
}
int a[]={1,3,5,7,8,10,12};
for(int i: a)//range based array i.e. in every iteration the next value in array a is out inside i. 
//This is a great replacement of the original java line which also works here but instead of a.length use size(a) and also use the indicator directive before using this function.
{
if(m==a[i])
{cout<<31;return 0;}
}
cout<<30;
return 0;
}
