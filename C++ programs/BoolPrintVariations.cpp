#include <iostream>
int main()
{
using namespace std;
int x=5;
int y=10;
bool l=x<y;
bool m=x==y;
cout<<l<<','<<m<<endl;//cout by default prints the numerical value of Boolean. 1-true, 0-false
cout<<boolalpha<<l<<','<<m<<endl;//prints the Boolean words normally
cout<<noboolalpha<<l<<','<<m;
return 0;
}