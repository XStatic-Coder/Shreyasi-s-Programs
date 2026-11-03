#include <iostream>
int main()
{
using namespace std;//can be used both globally and locally.
int s=95000;
int ct=2;
int st=4;
double amt=s-(ct/100.0)*s-(st/100.0)*s;
cout<<"Sales: $"<<s<<endl<<"State Tax: "<<st<<"%"<<endl<<"Country Tax: "<<ct<<"%"<<endl<<"Total amount: $"<<amt;
return 0;
}