#include <iostream>
#include <ctime>
int main()
{
using namespace std;
long elsec=time(nullptr);
srand(elsec);//returns nothing 
cout<<"Any random number: "<<rand()<<endl<<"Random number between 0-9: "<<rand()%10;
return 0;
}