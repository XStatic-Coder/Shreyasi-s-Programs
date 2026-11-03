#include <iostream>
int main()
{
using namespace std;
int n=0;
double a,b;

do{
cout<<"Make your choice:-\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Quit"<<endl;
cin>>n;
if(n<5&&n>0)
{cout<<"Enter any two numbers."<<endl;
cin>>a>>b;}
switch(n)
{
case 1: 
cout<<"Answer: "<<a+b<<endl;
break;
case 2: 
cout<<"Answer: "<<a-b<<endl;
break;
case 3: 
cout<<"Answer: "<<a*b<<endl;
break;
case 4: 
cout<<"Answer: "<<a/b<<endl;
break;
case 5: 
cout<<"Program exited.";
return 0;
default:
cout<<"Invalid input. Choose again.\n";
}
}while(n!=5);//you have to use semi colon like this
return 0;
}