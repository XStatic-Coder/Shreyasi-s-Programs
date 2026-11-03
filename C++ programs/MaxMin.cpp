#include <iostream>
int main()
{
using namespace std;
cout<<"Enter two numbers: ";
int x,y;
cin>>x>>y;
if(x>y)
cout<<"larger number: "<<x<<endl<<"smaller number: "<<y;
else
cout<<"larger number: "<<y<<endl<<"smaller number: "<<x;
return 0;
}