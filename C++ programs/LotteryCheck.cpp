#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main()
{
srand(time(nullptr));
int lottery[5];
for(int i=0;i<5;i++)
lottery[i]=rand()%10;
cout<<"Enter any 5 digits from 0-9 for the lottery check."<<endl;
int enter[5];
for(int i=0;i<5;i++)
cin>>enter[i];
for(int i=0;i<5;i++)
{
while(enter[i]<0 || enter[i]>9)
{cout<<"Number entered has to be within 0-9. Enter again."<<endl;
cin>>enter[i];}
}
cout<<"Displaying the lottery numbers generated." <<endl;
for(int i=0;i<5;i++)
cout<<lottery[i]<<"  ";
cout<<endl;
//corresponding elements check
int count=0;
cout<<"Matching numbers:-"<<endl;
for(int i=0;i<5;i++)
{
if(lottery[i]==enter[i])
{cout<<enter[i]<<"  ";count++;}
}
cout<<endl;
if(count==5)
cout<<"You have won the grand prize!"<<endl;
else
cout<<" Number of matching munbers are "<<count<<endl<<" You have not won the pize. Better luck next time." <<endl;
return 0;
}