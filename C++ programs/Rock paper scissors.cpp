#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int c,i;//computer random number,user input
int crandom()
{
c=rand()%3+1;
return c;
}
void comout()
{
if(c==1)
cout<<"Computer inputed rock."<<endl;
else if(c==2)
cout<<"Computer inputed paper."<<endl;
else
cout<<"Computer inputed scissors."<<endl;
}
int accept()
{
cout<<"1. Rock\n2. Paper\n3. Scissors\nChoose any one"<<endl;
cin>>i;
bool valid=false;
while(valid==false)
{
if(i>3||i<1)
{cout<<"Wrong input. Enter again."<<endl;
cin>>i;
}
else
valid=true;
}

return i;
}
void check()
{

if(c==1&&i==3||c==3&&i==2||c==2&&i==1)
cout<<"Computer Wins"<<endl;
else if(i==1&&c==3||i==3&&c==2||i==2&&c==1)
cout<<"User Wins"<<endl;
else
{
cout<<"Draw\nThe game restarts."<<endl;
crandom();
accept();
comout();
check();
}
}
int main()
{
srand(time(nullptr));
cout<<"Game: Rock,Paper and Scissors"<<endl;
accept();
crandom();
comout();
check();
return 0;
}