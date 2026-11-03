#include <iostream>
int main()
{
using namespace std;
double pop;//use long double if population is way too large
double popincpr;
int days;
bool valid=false;
cout<<"Enter the currect population, the average daily population increase percentage and the number of days of population increase respectively."<<endl;
cin>>pop>>popincpr>>days;
while(valid==false)
{
if(pop<2)
{
cout<<"Currect population size cannot be less than 2. Enter again."<<endl;
cin>>pop;
}
else if(popincpr<0)/*if you had used only if then it would
 have tried to check and ask for all the wrong inputs altogether which
 would have made it a jumbled mess but by this you totally
 avoid it because else if means that if the above condition 
 fails then only you check this otherwise you don't.*/
{
cout<<"The average daily population increase percentage cannot be a negetive number. Enter again."<<endl;
cin>>popincpr;
}
else if(days<1)
{
cout << "The number of days cannot be less than 1. Enter again." << endl;
cin>>days;
}
else
valid=true;
}
cout<<"Size on day 1 :"<<pop<<endl;
for(int i=2;i<=days;i++)
{
pop=pop+pop*(popincpr/100);
cout<<"Size on day "<<i<<" :"<<pop<<endl;
}
return 0;
}