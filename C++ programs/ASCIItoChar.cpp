#include <iostream>
int main()
{
using namespace std;
cout<<"ASCII to Character conversion for nos. 0-127"<<endl;
for(int i=0;i<128;i++)
{
char c=(char)i;
if((i+1)%16==0)
cout<<c<<endl;
else
cout<<c<<' ';
}
return 0;
}
//output looks like a mess because human visible characters only exist from 32