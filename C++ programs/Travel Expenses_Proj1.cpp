#include <iostream>
using namespace std;
int d,tstart,tend;
double allowed,miles;
double miscellaneous()
{
cout<<"Enter total number of days spent on the trip,\nTime of departure on the first day of the trip(in 24hr clock like 12:30a.m.),
\nThe time of arrival back home on the last day of the trip(in 12hr clock),\nThe amount of any round-trip airfare,\nConference/seminar registration fees respectively."<<endl;
double roundtrip,semfees;
cin>>d>>tstart>>tend>>roundtrip>>semfees; 
bool valid=false;
while(valid==false)
{
if(d<1)
{
cout<<"Number of days cannot be less than 1. Enter again."<<endl;
cin>>d;
}
else if(tstart<0||tstart>2400)
{
cout<<"Starting time cannot be negative or more than the 24 hour clock limits. Enter again."<<endl;
cin>>tstart;
}
else if(tend<0||tend>2400)
{
cout<<"Time reached home cannot be negative or more than the 24 hour clock limits. Enter again."<<endl;
cin>>tend;
}
else if(roundtrip<0)
{
cout<<"Round-trip airfare amount cannot be negative. Enter again."<<endl;
cin>>roundtrip;
}
else if(semfees<0)
{
cout<<"Seminar/Conference fees cannot be negative. Enter again."<<endl;
cin>>semfees;
}
else
valid=true;
}
return semfees+roundtrip;
}
double carfees()
{
cout<<"Enter car rental amount,\nMiles driven if private vehicle was used,\nParking fees,\nTaxi fees"<<endl;
double renamt,park,taxifee;
cin>>renamt>>miles>>park>>taxifee;
bool valid=false;
while(valid==false)
{
if(renamt<0)
{
cout<<"Car rental amount cannot be negative. Enter again."<<endl;
cin>>renamt;
}
else if(miles<0)
{
cout<<"Miles driven cannot be negative. Enter again."<<endl;
cin>>miles;
}
else if(park<0)
{
cout<<"Parking fees cannot be negative. Enter again."<<endl;
cin>>park;
}
else if(taxifee<0)
{
cout<<"Taxi fees cannot be negative. Enter again."<<endl;
cin>>taxifee;
}
else
valid=true;
}
return renamt+park+taxifee;
}
double hotemeal()
{
cout<<"Enter hotel expenses and food expenses respectively:"<<endl;
double hotel,food;
cin>>hotel>>food;
bool valid=false;
while(valid==false)
{
if(hotel<0)
{
cout<<"Hotel expenses cannot not be negative. Enter again."<<endl;
cin>>hotel;
}
else if(food<0)
{
cout << "Food expenses cannot be negative. Enter again." << endl;
cin>>food;
}
else
valid=true;
}
allowed=(d-1)*90+miles*0.27+d*10+d*6+(d-2)*(9+12+16);
if(tstart<700)
allowed+=9;
else if(tstart<1200)
allowed+=12;
else if(tstart<1800)
allowed+=16;
if(tend>1900)//because otherwise it would just check the smallest and say it's correct and never check the latter ones
allowed+=16;
else if(tend>1300)
allowed+=12;
 else if(tend>800)
allowed+=9;
return hotel+food;
}
void calcreturn()
{
double texp=miscellaneous()+carfees()+hotemeal();
double str=texp-allowed;
if(str>=0)
cout<<"Total expenses: $"<<texp<<endl<<"Total allowable expenses: $"<<allowed<<endl<<"Additional expenses(paid by the user): $" <<str;
else
cout<<"Total expenses: $"<<texp<<endl<<"Total allowable expenses: $"<<allowed<<endl<<"Additional money(saved by the user): $" <<-str;
}
int main()
{
cout<<"Travel Expenses:-"<<endl;
calcreturn();
return 0;
}