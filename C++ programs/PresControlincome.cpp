#include <iostream>
#include <iomanip>//iomanip means Input Output Manipulation
int main()
{
using namespace std;
cout<<"Enter the numbers of seats used of class A,B,C respectively in a softball game: ";
int a,b,c;
cin>>a>>b>>c;
double sum=a*15+b*12+c*9;
cout<<"Total income: $"<<fixed<<setprecision(2)<<sum;
/*setprecision controls precision(also rounds it) and it prints the number in scientific form but not in the fixed or normal decimal way.
This is why we needed that fixed word as it says to cout that the output will be in fixed form.*/
return 0;  
}