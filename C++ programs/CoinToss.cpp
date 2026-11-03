#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int coinToss()
{
int r=(rand()%10)%2+1;
return r;
}
int main()
{
srand(time(nullptr));
int rand=coinToss();
if(rand==1)
cout<<"heads";
else 
cout<<"tails";
return 0;
}