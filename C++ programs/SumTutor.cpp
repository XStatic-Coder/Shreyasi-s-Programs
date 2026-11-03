#include <iostream>
#include <ctime>
int main()
{
using namespace std;
srand(time(nullptr));
short a=rand();
short b=rand();
cout<<"Add these two: "<<a<<'+'<<b<<endl<<"Answer: ";
int s;
cin>>s;
if(s==a+b)
cout<<"You are correct. Congratulations!";
else
cout<<"You are incorrect. Better luck next time.";
return 0;
}