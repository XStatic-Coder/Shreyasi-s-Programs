#include <iostream>
int main()
{
using namespace std;
double f;
cout<<"Enter the Fahrenheit temperature: ";
cin>>f;
double c=5*(f-32)/9;
cout<<"Celcius temperature: "<<c;
return 0;
}