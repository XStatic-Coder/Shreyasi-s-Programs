#include <iostream>
int main()
{
using namespace std;
int n=255;
int x=0b11111111;//b can be captial or small
int y=0xff;//same thing is true here as both binary and hexadecimal are case insensitive. here x also can be in X and ff in Ff or FF or fF
int z=0377;//this is octal.
//here 0b,0x or 0X,0 respectively are numeral literal prefixes for binary, hexadecimal and octal respectively.
cout<<n<<','<<x<<','<<y<<','<<z;
return 0;
}