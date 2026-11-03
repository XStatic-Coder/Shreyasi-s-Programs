#include <iostream>
#include <ctime>
int main()
{
using namespace std;
long elsec=time(nullptr);
srand(elsec);
cout<<"Rolling dice number: "<<rand()%6+1;
return 0;
}