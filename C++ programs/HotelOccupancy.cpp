#include <iostream>
int main()
{
using namespace std;
int floor,room,occupy;
cout<<"Enter the number floors\n";
cin>>floor;
if(floor<1)
{cout<<"Number of floors cannot be zero or negetive.";
return 0;
}
for(int i=1;i<=floor;i++)
{
if(i==13)
continue;
bool valid=false;
while(valid==false)
{
cout<<"Enter the number of hotel rooms and the no. of them are occupied respectively\n";
cin>>room>>occupy;
if(occupy>room||room<10)
cout<<"Rooms cannot be less than 10 or number of rooms occupied cannot be greater than the number of rooms. Enter again."<<endl;
else
valid=true;
}
cout<<"Floor number: "<<i<<endl<<"Number of rooms: "<<room<<endl<<"Number of rooms occupied "<<occupy<<endl<<"Number of rooms unoccupied: "<<room-occupy<<endl<<"Percentage of rooms occupied: "<<(double)occupy/room*100<<'%'<<endl;
}
return 0;
}