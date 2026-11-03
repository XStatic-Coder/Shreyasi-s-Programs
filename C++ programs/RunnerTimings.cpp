#include <iostream>
#include <algorithm>//provides built-in algorithms basically built in things
#include <string>
int main()
{
using namespace std;
cout<<"Name three runners and the time it took to finish the race respectively(runner name and it's time and then the next runner....): ";
string name[3];
double time[3];
/*string is not a built in data type but a class of the C++ standard library and the string directive 
tells the compiler to include the string class*/
for(int i=0;i<3;i++)
{cin>>name[i]>>time[i];//endl applies only for outputs
if(time[i]<=0)
{cout<<"Runner time must be greater than 0. Invalid input!";
return 0;}}
if(time[0]>time[1])
{
swap(name[0],name[1]);
swap(time[0],time[1]);
}
if(time[0]>time[2])
{
swap(name[0],name[2]);
swap(time[0],time[2]);
}
if(time[1]>time[2])
{
swap(name[1],name[2]);
swap(time[1],time[2]);
}
 cout<<"Final runner list:-"<<endl;
 for(int i=0;i<3;i++)
 cout<<i+1<<". "<<name[i]<<": "<<time[i]<<'s'<<endl;
 return 0;
}